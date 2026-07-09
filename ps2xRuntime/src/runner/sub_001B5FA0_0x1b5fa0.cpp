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

// Function: sub_001B5FA0
// Address: 0x1b5fa0 - 0x1b6360
void sub_001B5FA0_0x1b5fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5FA0_0x1b5fa0");
#endif

    switch (ctx->pc) {
        case 0x1b5fa0u: goto label_1b5fa0;
        case 0x1b5fa4u: goto label_1b5fa4;
        case 0x1b5fa8u: goto label_1b5fa8;
        case 0x1b5facu: goto label_1b5fac;
        case 0x1b5fb0u: goto label_1b5fb0;
        case 0x1b5fb4u: goto label_1b5fb4;
        case 0x1b5fb8u: goto label_1b5fb8;
        case 0x1b5fbcu: goto label_1b5fbc;
        case 0x1b5fc0u: goto label_1b5fc0;
        case 0x1b5fc4u: goto label_1b5fc4;
        case 0x1b5fc8u: goto label_1b5fc8;
        case 0x1b5fccu: goto label_1b5fcc;
        case 0x1b5fd0u: goto label_1b5fd0;
        case 0x1b5fd4u: goto label_1b5fd4;
        case 0x1b5fd8u: goto label_1b5fd8;
        case 0x1b5fdcu: goto label_1b5fdc;
        case 0x1b5fe0u: goto label_1b5fe0;
        case 0x1b5fe4u: goto label_1b5fe4;
        case 0x1b5fe8u: goto label_1b5fe8;
        case 0x1b5fecu: goto label_1b5fec;
        case 0x1b5ff0u: goto label_1b5ff0;
        case 0x1b5ff4u: goto label_1b5ff4;
        case 0x1b5ff8u: goto label_1b5ff8;
        case 0x1b5ffcu: goto label_1b5ffc;
        case 0x1b6000u: goto label_1b6000;
        case 0x1b6004u: goto label_1b6004;
        case 0x1b6008u: goto label_1b6008;
        case 0x1b600cu: goto label_1b600c;
        case 0x1b6010u: goto label_1b6010;
        case 0x1b6014u: goto label_1b6014;
        case 0x1b6018u: goto label_1b6018;
        case 0x1b601cu: goto label_1b601c;
        case 0x1b6020u: goto label_1b6020;
        case 0x1b6024u: goto label_1b6024;
        case 0x1b6028u: goto label_1b6028;
        case 0x1b602cu: goto label_1b602c;
        case 0x1b6030u: goto label_1b6030;
        case 0x1b6034u: goto label_1b6034;
        case 0x1b6038u: goto label_1b6038;
        case 0x1b603cu: goto label_1b603c;
        case 0x1b6040u: goto label_1b6040;
        case 0x1b6044u: goto label_1b6044;
        case 0x1b6048u: goto label_1b6048;
        case 0x1b604cu: goto label_1b604c;
        case 0x1b6050u: goto label_1b6050;
        case 0x1b6054u: goto label_1b6054;
        case 0x1b6058u: goto label_1b6058;
        case 0x1b605cu: goto label_1b605c;
        case 0x1b6060u: goto label_1b6060;
        case 0x1b6064u: goto label_1b6064;
        case 0x1b6068u: goto label_1b6068;
        case 0x1b606cu: goto label_1b606c;
        case 0x1b6070u: goto label_1b6070;
        case 0x1b6074u: goto label_1b6074;
        case 0x1b6078u: goto label_1b6078;
        case 0x1b607cu: goto label_1b607c;
        case 0x1b6080u: goto label_1b6080;
        case 0x1b6084u: goto label_1b6084;
        case 0x1b6088u: goto label_1b6088;
        case 0x1b608cu: goto label_1b608c;
        case 0x1b6090u: goto label_1b6090;
        case 0x1b6094u: goto label_1b6094;
        case 0x1b6098u: goto label_1b6098;
        case 0x1b609cu: goto label_1b609c;
        case 0x1b60a0u: goto label_1b60a0;
        case 0x1b60a4u: goto label_1b60a4;
        case 0x1b60a8u: goto label_1b60a8;
        case 0x1b60acu: goto label_1b60ac;
        case 0x1b60b0u: goto label_1b60b0;
        case 0x1b60b4u: goto label_1b60b4;
        case 0x1b60b8u: goto label_1b60b8;
        case 0x1b60bcu: goto label_1b60bc;
        case 0x1b60c0u: goto label_1b60c0;
        case 0x1b60c4u: goto label_1b60c4;
        case 0x1b60c8u: goto label_1b60c8;
        case 0x1b60ccu: goto label_1b60cc;
        case 0x1b60d0u: goto label_1b60d0;
        case 0x1b60d4u: goto label_1b60d4;
        case 0x1b60d8u: goto label_1b60d8;
        case 0x1b60dcu: goto label_1b60dc;
        case 0x1b60e0u: goto label_1b60e0;
        case 0x1b60e4u: goto label_1b60e4;
        case 0x1b60e8u: goto label_1b60e8;
        case 0x1b60ecu: goto label_1b60ec;
        case 0x1b60f0u: goto label_1b60f0;
        case 0x1b60f4u: goto label_1b60f4;
        case 0x1b60f8u: goto label_1b60f8;
        case 0x1b60fcu: goto label_1b60fc;
        case 0x1b6100u: goto label_1b6100;
        case 0x1b6104u: goto label_1b6104;
        case 0x1b6108u: goto label_1b6108;
        case 0x1b610cu: goto label_1b610c;
        case 0x1b6110u: goto label_1b6110;
        case 0x1b6114u: goto label_1b6114;
        case 0x1b6118u: goto label_1b6118;
        case 0x1b611cu: goto label_1b611c;
        case 0x1b6120u: goto label_1b6120;
        case 0x1b6124u: goto label_1b6124;
        case 0x1b6128u: goto label_1b6128;
        case 0x1b612cu: goto label_1b612c;
        case 0x1b6130u: goto label_1b6130;
        case 0x1b6134u: goto label_1b6134;
        case 0x1b6138u: goto label_1b6138;
        case 0x1b613cu: goto label_1b613c;
        case 0x1b6140u: goto label_1b6140;
        case 0x1b6144u: goto label_1b6144;
        case 0x1b6148u: goto label_1b6148;
        case 0x1b614cu: goto label_1b614c;
        case 0x1b6150u: goto label_1b6150;
        case 0x1b6154u: goto label_1b6154;
        case 0x1b6158u: goto label_1b6158;
        case 0x1b615cu: goto label_1b615c;
        case 0x1b6160u: goto label_1b6160;
        case 0x1b6164u: goto label_1b6164;
        case 0x1b6168u: goto label_1b6168;
        case 0x1b616cu: goto label_1b616c;
        case 0x1b6170u: goto label_1b6170;
        case 0x1b6174u: goto label_1b6174;
        case 0x1b6178u: goto label_1b6178;
        case 0x1b617cu: goto label_1b617c;
        case 0x1b6180u: goto label_1b6180;
        case 0x1b6184u: goto label_1b6184;
        case 0x1b6188u: goto label_1b6188;
        case 0x1b618cu: goto label_1b618c;
        case 0x1b6190u: goto label_1b6190;
        case 0x1b6194u: goto label_1b6194;
        case 0x1b6198u: goto label_1b6198;
        case 0x1b619cu: goto label_1b619c;
        case 0x1b61a0u: goto label_1b61a0;
        case 0x1b61a4u: goto label_1b61a4;
        case 0x1b61a8u: goto label_1b61a8;
        case 0x1b61acu: goto label_1b61ac;
        case 0x1b61b0u: goto label_1b61b0;
        case 0x1b61b4u: goto label_1b61b4;
        case 0x1b61b8u: goto label_1b61b8;
        case 0x1b61bcu: goto label_1b61bc;
        case 0x1b61c0u: goto label_1b61c0;
        case 0x1b61c4u: goto label_1b61c4;
        case 0x1b61c8u: goto label_1b61c8;
        case 0x1b61ccu: goto label_1b61cc;
        case 0x1b61d0u: goto label_1b61d0;
        case 0x1b61d4u: goto label_1b61d4;
        case 0x1b61d8u: goto label_1b61d8;
        case 0x1b61dcu: goto label_1b61dc;
        case 0x1b61e0u: goto label_1b61e0;
        case 0x1b61e4u: goto label_1b61e4;
        case 0x1b61e8u: goto label_1b61e8;
        case 0x1b61ecu: goto label_1b61ec;
        case 0x1b61f0u: goto label_1b61f0;
        case 0x1b61f4u: goto label_1b61f4;
        case 0x1b61f8u: goto label_1b61f8;
        case 0x1b61fcu: goto label_1b61fc;
        case 0x1b6200u: goto label_1b6200;
        case 0x1b6204u: goto label_1b6204;
        case 0x1b6208u: goto label_1b6208;
        case 0x1b620cu: goto label_1b620c;
        case 0x1b6210u: goto label_1b6210;
        case 0x1b6214u: goto label_1b6214;
        case 0x1b6218u: goto label_1b6218;
        case 0x1b621cu: goto label_1b621c;
        case 0x1b6220u: goto label_1b6220;
        case 0x1b6224u: goto label_1b6224;
        case 0x1b6228u: goto label_1b6228;
        case 0x1b622cu: goto label_1b622c;
        case 0x1b6230u: goto label_1b6230;
        case 0x1b6234u: goto label_1b6234;
        case 0x1b6238u: goto label_1b6238;
        case 0x1b623cu: goto label_1b623c;
        case 0x1b6240u: goto label_1b6240;
        case 0x1b6244u: goto label_1b6244;
        case 0x1b6248u: goto label_1b6248;
        case 0x1b624cu: goto label_1b624c;
        case 0x1b6250u: goto label_1b6250;
        case 0x1b6254u: goto label_1b6254;
        case 0x1b6258u: goto label_1b6258;
        case 0x1b625cu: goto label_1b625c;
        case 0x1b6260u: goto label_1b6260;
        case 0x1b6264u: goto label_1b6264;
        case 0x1b6268u: goto label_1b6268;
        case 0x1b626cu: goto label_1b626c;
        case 0x1b6270u: goto label_1b6270;
        case 0x1b6274u: goto label_1b6274;
        case 0x1b6278u: goto label_1b6278;
        case 0x1b627cu: goto label_1b627c;
        case 0x1b6280u: goto label_1b6280;
        case 0x1b6284u: goto label_1b6284;
        case 0x1b6288u: goto label_1b6288;
        case 0x1b628cu: goto label_1b628c;
        case 0x1b6290u: goto label_1b6290;
        case 0x1b6294u: goto label_1b6294;
        case 0x1b6298u: goto label_1b6298;
        case 0x1b629cu: goto label_1b629c;
        case 0x1b62a0u: goto label_1b62a0;
        case 0x1b62a4u: goto label_1b62a4;
        case 0x1b62a8u: goto label_1b62a8;
        case 0x1b62acu: goto label_1b62ac;
        case 0x1b62b0u: goto label_1b62b0;
        case 0x1b62b4u: goto label_1b62b4;
        case 0x1b62b8u: goto label_1b62b8;
        case 0x1b62bcu: goto label_1b62bc;
        case 0x1b62c0u: goto label_1b62c0;
        case 0x1b62c4u: goto label_1b62c4;
        case 0x1b62c8u: goto label_1b62c8;
        case 0x1b62ccu: goto label_1b62cc;
        case 0x1b62d0u: goto label_1b62d0;
        case 0x1b62d4u: goto label_1b62d4;
        case 0x1b62d8u: goto label_1b62d8;
        case 0x1b62dcu: goto label_1b62dc;
        case 0x1b62e0u: goto label_1b62e0;
        case 0x1b62e4u: goto label_1b62e4;
        case 0x1b62e8u: goto label_1b62e8;
        case 0x1b62ecu: goto label_1b62ec;
        case 0x1b62f0u: goto label_1b62f0;
        case 0x1b62f4u: goto label_1b62f4;
        case 0x1b62f8u: goto label_1b62f8;
        case 0x1b62fcu: goto label_1b62fc;
        case 0x1b6300u: goto label_1b6300;
        case 0x1b6304u: goto label_1b6304;
        case 0x1b6308u: goto label_1b6308;
        case 0x1b630cu: goto label_1b630c;
        case 0x1b6310u: goto label_1b6310;
        case 0x1b6314u: goto label_1b6314;
        case 0x1b6318u: goto label_1b6318;
        case 0x1b631cu: goto label_1b631c;
        case 0x1b6320u: goto label_1b6320;
        case 0x1b6324u: goto label_1b6324;
        case 0x1b6328u: goto label_1b6328;
        case 0x1b632cu: goto label_1b632c;
        case 0x1b6330u: goto label_1b6330;
        case 0x1b6334u: goto label_1b6334;
        case 0x1b6338u: goto label_1b6338;
        case 0x1b633cu: goto label_1b633c;
        case 0x1b6340u: goto label_1b6340;
        case 0x1b6344u: goto label_1b6344;
        case 0x1b6348u: goto label_1b6348;
        case 0x1b634cu: goto label_1b634c;
        case 0x1b6350u: goto label_1b6350;
        case 0x1b6354u: goto label_1b6354;
        case 0x1b6358u: goto label_1b6358;
        case 0x1b635cu: goto label_1b635c;
        default: break;
    }

    ctx->pc = 0x1b5fa0u;

label_1b5fa0:
    // 0x1b5fa0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1b5fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_1b5fa4:
    // 0x1b5fa4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b5fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_1b5fa8:
    // 0x1b5fa8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x1b5fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_1b5fac:
    // 0x1b5fac: 0x2442eff8  addiu       $v0, $v0, -0x1008
    ctx->pc = 0x1b5facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
label_1b5fb0:
    // 0x1b5fb0: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x1b5fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
label_1b5fb4:
    // 0x1b5fb4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b5fb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b5fb8:
    // 0x1b5fb8: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x1b5fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_1b5fbc:
    // 0x1b5fbc: 0x309700ff  andi        $s7, $a0, 0xFF
    ctx->pc = 0x1b5fbcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1b5fc0:
    // 0x1b5fc0: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x1b5fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_1b5fc4:
    // 0x1b5fc4: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x1b5fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
label_1b5fc8:
    // 0x1b5fc8: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x1b5fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
label_1b5fcc:
    // 0x1b5fcc: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x1b5fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
label_1b5fd0:
    // 0x1b5fd0: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x1b5fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
label_1b5fd4:
    // 0x1b5fd4: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1b5fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_1b5fd8:
    // 0x1b5fd8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1b5fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_1b5fdc:
    // 0x1b5fdc: 0x9443002c  lhu         $v1, 0x2C($v0)
    ctx->pc = 0x1b5fdcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
label_1b5fe0:
    // 0x1b5fe0: 0x10600057  beqz        $v1, . + 4 + (0x57 << 2)
label_1b5fe4:
    if (ctx->pc == 0x1B5FE4u) {
        ctx->pc = 0x1B5FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5FE0u;
        // 0x1b5fe4: 0xa7a00060  sh          $zero, 0x60($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5FE8u;
        goto label_1b5fe8;
    }
    ctx->pc = 0x1B5FE0u;
    {
        const bool branch_taken_0x1b5fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5FE0u;
        // 0x1b5fe4: 0xa7a00060  sh          $zero, 0x60($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5fe0) {
            ctx->pc = 0x1B6140u;
            goto label_1b6140;
        }
    }
    ctx->pc = 0x1B5FE8u;
label_1b5fe8:
    // 0x1b5fe8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1b5fe8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b5fec:
    // 0x1b5fec: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x1b5fecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1b5ff0:
    // 0x1b5ff0: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x1b5ff0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1b5ff4:
    // 0x1b5ff4: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1b5ff4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_1b5ff8:
    // 0x1b5ff8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1b5ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1b5ffc:
    // 0x1b5ffc: 0x8fc30004  lw          $v1, 0x4($fp)
    ctx->pc = 0x1b5ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1b6000:
    // 0x1b6000: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b6000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b6004:
    // 0x1b6004: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1b6008:
    // 0x1b6008: 0xc06d45a  jal         func_1B5168
label_1b600c:
    if (ctx->pc == 0x1B600Cu) {
        ctx->pc = 0x1B600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6008u;
        // 0x1b600c: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6010u;
        goto label_1b6010;
    }
    ctx->pc = 0x1B6008u;
    SET_GPR_U32(ctx, 31, 0x1B6010u);
    ctx->pc = 0x1B600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6008u;
    // 0x1b600c: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5168u, 0x1B6008u, 0x1B6010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6010u;
label_1b6010:
    // 0x1b6010: 0xc06d45a  jal         func_1B5168
label_1b6014:
    if (ctx->pc == 0x1B6014u) {
        ctx->pc = 0x1B6014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6010u;
        // 0x1b6014: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6018u;
        goto label_1b6018;
    }
    ctx->pc = 0x1B6010u;
    SET_GPR_U32(ctx, 31, 0x1B6018u);
    ctx->pc = 0x1B6014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6010u;
    // 0x1b6014: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5168u, 0x1B6010u, 0x1B6018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6018u;
label_1b6018:
    // 0x1b6018: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x1b6018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1b601c:
    // 0x1b601c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1b601cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1b6020:
    // 0x1b6020: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_1b6024:
    if (ctx->pc == 0x1B6024u) {
        ctx->pc = 0x1B6028u;
        goto label_1b6028;
    }
    ctx->pc = 0x1B6020u;
    {
        const bool branch_taken_0x1b6020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b6020) {
            ctx->pc = 0x1B603Cu;
            goto label_1b603c;
        }
    }
    ctx->pc = 0x1B6028u;
label_1b6028:
    // 0x1b6028: 0x97c5002e  lhu         $a1, 0x2E($fp)
    ctx->pc = 0x1b6028u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 46)));
label_1b602c:
    // 0x1b602c: 0xc06d45e  jal         func_1B5178
label_1b6030:
    if (ctx->pc == 0x1B6030u) {
        ctx->pc = 0x1B6030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B602Cu;
        // 0x1b6030: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6034u;
        goto label_1b6034;
    }
    ctx->pc = 0x1B602Cu;
    SET_GPR_U32(ctx, 31, 0x1B6034u);
    ctx->pc = 0x1B6030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B602Cu;
    // 0x1b6030: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5178u, 0x1B602Cu, 0x1B6034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6034u;
label_1b6034:
    // 0x1b6034: 0x10000007  b           . + 4 + (0x7 << 2)
label_1b6038:
    if (ctx->pc == 0x1B6038u) {
        ctx->pc = 0x1B6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6034u;
        // 0x1b6038: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B603Cu;
        goto label_1b603c;
    }
    ctx->pc = 0x1B6034u;
    {
        const bool branch_taken_0x1b6034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6034u;
        // 0x1b6038: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6034) {
            ctx->pc = 0x1B6054u;
            goto label_1b6054;
        }
    }
    ctx->pc = 0x1B603Cu;
label_1b603c:
    // 0x1b603c: 0xc06d45a  jal         func_1B5168
label_1b6040:
    if (ctx->pc == 0x1B6040u) {
        ctx->pc = 0x1B6040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B603Cu;
        // 0x1b6040: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6044u;
        goto label_1b6044;
    }
    ctx->pc = 0x1B603Cu;
    SET_GPR_U32(ctx, 31, 0x1B6044u);
    ctx->pc = 0x1B6040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B603Cu;
    // 0x1b6040: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5168u, 0x1B603Cu, 0x1B6044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6044u;
label_1b6044:
    // 0x1b6044: 0x9225000c  lbu         $a1, 0xC($s1)
    ctx->pc = 0x1b6044u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_1b6048:
    // 0x1b6048: 0xc06d496  jal         func_1B5258
label_1b604c:
    if (ctx->pc == 0x1B604Cu) {
        ctx->pc = 0x1B604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6048u;
        // 0x1b604c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6050u;
        goto label_1b6050;
    }
    ctx->pc = 0x1B6048u;
    SET_GPR_U32(ctx, 31, 0x1B6050u);
    ctx->pc = 0x1B604Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6048u;
    // 0x1b604c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5258u, 0x1B6048u, 0x1B6050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6050u;
label_1b6050:
    // 0x1b6050: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b6050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1b6054:
    // 0x1b6054: 0xc06d49e  jal         func_1B5278
label_1b6058:
    if (ctx->pc == 0x1B6058u) {
        ctx->pc = 0x1B6058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6054u;
        // 0x1b6058: 0x241600ff  addiu       $s6, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B605Cu;
        goto label_1b605c;
    }
    ctx->pc = 0x1B6054u;
    SET_GPR_U32(ctx, 31, 0x1B605Cu);
    ctx->pc = 0x1B6058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6054u;
    // 0x1b6058: 0x241600ff  addiu       $s6, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5278u, 0x1B6054u, 0x1B605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B605Cu;
label_1b605c:
    // 0x1b605c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_1b6060:
    if (ctx->pc == 0x1B6060u) {
        ctx->pc = 0x1B6060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B605Cu;
        // 0x1b6060: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6064u;
        goto label_1b6064;
    }
    ctx->pc = 0x1B605Cu;
    {
        const bool branch_taken_0x1b605c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B605Cu;
        // 0x1b6060: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b605c) {
            ctx->pc = 0x1B60C8u;
            goto label_1b60c8;
        }
    }
    ctx->pc = 0x1B6064u;
label_1b6064:
    // 0x1b6064: 0x0  nop
    ctx->pc = 0x1b6064u;
    // NOP
label_1b6068:
    // 0x1b6068: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1b606c:
    if (ctx->pc == 0x1B606Cu) {
        ctx->pc = 0x1B6070u;
        goto label_1b6070;
    }
    ctx->pc = 0x1B6068u;
    {
        const bool branch_taken_0x1b6068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6068) {
            ctx->pc = 0x1B6090u;
            goto label_1b6090;
        }
    }
    ctx->pc = 0x1B6070u;
label_1b6070:
    // 0x1b6070: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1b6070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1b6074:
    // 0x1b6074: 0xc06d62c  jal         func_1B58B0
label_1b6078:
    if (ctx->pc == 0x1B6078u) {
        ctx->pc = 0x1B6078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6074u;
        // 0x1b6078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B607Cu;
        goto label_1b607c;
    }
    ctx->pc = 0x1B6074u;
    SET_GPR_U32(ctx, 31, 0x1B607Cu);
    ctx->pc = 0x1B6078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6074u;
    // 0x1b6078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B58B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B58B0u, 0x1B6074u, 0x1B607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B607Cu;
label_1b607c:
    // 0x1b607c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b607cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b6080:
    // 0x1b6080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b6084:
    // 0x1b6084: 0xc06d51c  jal         func_1B5470
label_1b6088:
    if (ctx->pc == 0x1B6088u) {
        ctx->pc = 0x1B6088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6084u;
        // 0x1b6088: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B608Cu;
        goto label_1b608c;
    }
    ctx->pc = 0x1B6084u;
    SET_GPR_U32(ctx, 31, 0x1B608Cu);
    ctx->pc = 0x1B6088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6084u;
    // 0x1b6088: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5470u, 0x1B6084u, 0x1B608Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B608Cu;
label_1b608c:
    // 0x1b608c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b608cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b6090:
    // 0x1b6090: 0x14750006  bne         $v1, $s5, . + 4 + (0x6 << 2)
label_1b6094:
    if (ctx->pc == 0x1B6094u) {
        ctx->pc = 0x1B6094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6090u;
        // 0x1b6094: 0x38620001  xori        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6098u;
        goto label_1b6098;
    }
    ctx->pc = 0x1B6090u;
    {
        const bool branch_taken_0x1b6090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x1B6094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6090u;
        // 0x1b6094: 0x38620001  xori        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6090) {
            ctx->pc = 0x1B60ACu;
            goto label_1b60ac;
        }
    }
    ctx->pc = 0x1B6098u;
label_1b6098:
    // 0x1b6098: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1b6098u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1b609c:
    // 0x1b609c: 0xc06d496  jal         func_1B5258
label_1b60a0:
    if (ctx->pc == 0x1B60A0u) {
        ctx->pc = 0x1B60A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B609Cu;
        // 0x1b60a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60A4u;
        goto label_1b60a4;
    }
    ctx->pc = 0x1B609Cu;
    SET_GPR_U32(ctx, 31, 0x1B60A4u);
    ctx->pc = 0x1B60A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B609Cu;
    // 0x1b60a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5258u, 0x1B609Cu, 0x1B60A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B60A4u;
label_1b60a4:
    // 0x1b60a4: 0x10000006  b           . + 4 + (0x6 << 2)
label_1b60a8:
    if (ctx->pc == 0x1B60A8u) {
        ctx->pc = 0x1B60ACu;
        goto label_1b60ac;
    }
    ctx->pc = 0x1B60A4u;
    {
        const bool branch_taken_0x1b60a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b60a4) {
            ctx->pc = 0x1B60C0u;
            goto label_1b60c0;
        }
    }
    ctx->pc = 0x1B60ACu;
label_1b60ac:
    // 0x1b60ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b60acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1b60b0:
    // 0x1b60b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1b60b4:
    if (ctx->pc == 0x1B60B4u) {
        ctx->pc = 0x1B60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60B0u;
        // 0x1b60b4: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60B8u;
        goto label_1b60b8;
    }
    ctx->pc = 0x1B60B0u;
    {
        const bool branch_taken_0x1b60b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60B0u;
        // 0x1b60b4: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b60b0) {
            ctx->pc = 0x1B60C0u;
            goto label_1b60c0;
        }
    }
    ctx->pc = 0x1B60B8u;
label_1b60b8:
    // 0x1b60b8: 0xc06d496  jal         func_1B5258
label_1b60bc:
    if (ctx->pc == 0x1B60BCu) {
        ctx->pc = 0x1B60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60B8u;
        // 0x1b60bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60C0u;
        goto label_1b60c0;
    }
    ctx->pc = 0x1B60B8u;
    SET_GPR_U32(ctx, 31, 0x1B60C0u);
    ctx->pc = 0x1B60BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B60B8u;
    // 0x1b60bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5258u, 0x1B60B8u, 0x1B60C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B60C0u;
label_1b60c0:
    // 0x1b60c0: 0xc06d49e  jal         func_1B5278
label_1b60c4:
    if (ctx->pc == 0x1B60C4u) {
        ctx->pc = 0x1B60C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60C0u;
        // 0x1b60c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60C8u;
        goto label_1b60c8;
    }
    ctx->pc = 0x1B60C0u;
    SET_GPR_U32(ctx, 31, 0x1B60C8u);
    ctx->pc = 0x1B60C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B60C0u;
    // 0x1b60c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5278u, 0x1B60C0u, 0x1B60C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B60C8u;
label_1b60c8:
    // 0x1b60c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b60c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b60cc:
    // 0x1b60cc: 0x1216000f  beq         $s0, $s6, . + 4 + (0xF << 2)
label_1b60d0:
    if (ctx->pc == 0x1B60D0u) {
        ctx->pc = 0x1B60D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60CCu;
        // 0x1b60d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60D4u;
        goto label_1b60d4;
    }
    ctx->pc = 0x1B60CCu;
    {
        const bool branch_taken_0x1b60cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        ctx->pc = 0x1B60D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60CCu;
        // 0x1b60d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b60cc) {
            ctx->pc = 0x1B610Cu;
            goto label_1b610c;
        }
    }
    ctx->pc = 0x1B60D4u;
label_1b60d4:
    // 0x1b60d4: 0xc06d51c  jal         func_1B5470
label_1b60d8:
    if (ctx->pc == 0x1B60D8u) {
        ctx->pc = 0x1B60D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60D4u;
        // 0x1b60d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60DCu;
        goto label_1b60dc;
    }
    ctx->pc = 0x1B60D4u;
    SET_GPR_U32(ctx, 31, 0x1B60DCu);
    ctx->pc = 0x1B60D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B60D4u;
    // 0x1b60d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5470u, 0x1B60D4u, 0x1B60DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B60DCu;
label_1b60dc:
    // 0x1b60dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b60dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b60e0:
    // 0x1b60e0: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
label_1b60e4:
    if (ctx->pc == 0x1B60E4u) {
        ctx->pc = 0x1B60E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60E0u;
        // 0x1b60e4: 0x30620006  andi        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60E8u;
        goto label_1b60e8;
    }
    ctx->pc = 0x1B60E0u;
    {
        const bool branch_taken_0x1b60e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B60E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60E0u;
        // 0x1b60e4: 0x30620006  andi        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b60e0) {
            ctx->pc = 0x1B6068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6068;
        }
    }
    ctx->pc = 0x1B60E8u;
label_1b60e8:
    // 0x1b60e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1b60e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1b60ec:
    // 0x1b60ec: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
label_1b60f0:
    if (ctx->pc == 0x1B60F0u) {
        ctx->pc = 0x1B60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60ECu;
        // 0x1b60f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60F4u;
        goto label_1b60f4;
    }
    ctx->pc = 0x1B60ECu;
    {
        const bool branch_taken_0x1b60ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60ECu;
        // 0x1b60f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b60ec) {
            ctx->pc = 0x1B610Cu;
            goto label_1b610c;
        }
    }
    ctx->pc = 0x1B60F4u;
label_1b60f4:
    // 0x1b60f4: 0xc06d574  jal         func_1B55D0
label_1b60f8:
    if (ctx->pc == 0x1B60F8u) {
        ctx->pc = 0x1B60F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60F4u;
        // 0x1b60f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60FCu;
        goto label_1b60fc;
    }
    ctx->pc = 0x1B60F4u;
    SET_GPR_U32(ctx, 31, 0x1B60FCu);
    ctx->pc = 0x1B60F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B60F4u;
    // 0x1b60f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B55D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B55D0u, 0x1B60F4u, 0x1B60FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B60FCu;
label_1b60fc:
    // 0x1b60fc: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1b60fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_1b6100:
    // 0x1b6100: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b6100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1b6104:
    // 0x1b6104: 0x10000005  b           . + 4 + (0x5 << 2)
label_1b6108:
    if (ctx->pc == 0x1B6108u) {
        ctx->pc = 0x1B6108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6104u;
        // 0x1b6108: 0xa7a20060  sh          $v0, 0x60($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B610Cu;
        goto label_1b610c;
    }
    ctx->pc = 0x1B6104u;
    {
        const bool branch_taken_0x1b6104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6104u;
        // 0x1b6108: 0xa7a20060  sh          $v0, 0x60($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6104) {
            ctx->pc = 0x1B611Cu;
            goto label_1b611c;
        }
    }
    ctx->pc = 0x1B610Cu;
label_1b610c:
    // 0x1b610c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b610cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1b6110:
    // 0x1b6110: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b6110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b6114:
    // 0x1b6114: 0xc06d698  jal         func_1B5A60
label_1b6118:
    if (ctx->pc == 0x1B6118u) {
        ctx->pc = 0x1B6118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6114u;
        // 0x1b6118: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B611Cu;
        goto label_1b611c;
    }
    ctx->pc = 0x1B6114u;
    SET_GPR_U32(ctx, 31, 0x1B611Cu);
    ctx->pc = 0x1B6118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6114u;
    // 0x1b6118: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5A60u, 0x1B6114u, 0x1B611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B611Cu;
label_1b611c:
    // 0x1b611c: 0x52e00004  beql        $s7, $zero, . + 4 + (0x4 << 2)
label_1b6120:
    if (ctx->pc == 0x1B6120u) {
        ctx->pc = 0x1B6120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B611Cu;
        // 0x1b6120: 0x97c3002c  lhu         $v1, 0x2C($fp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6124u;
        goto label_1b6124;
    }
    ctx->pc = 0x1B611Cu;
    {
        const bool branch_taken_0x1b611c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b611c) {
            ctx->pc = 0x1B6120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B611Cu;
            // 0x1b6120: 0x97c3002c  lhu         $v1, 0x2C($fp) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6130u;
            goto label_1b6130;
        }
    }
    ctx->pc = 0x1B6124u;
label_1b6124:
    // 0x1b6124: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_1b6128:
    if (ctx->pc == 0x1B6128u) {
        ctx->pc = 0x1B6128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6124u;
        // 0x1b6128: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B612Cu;
        goto label_1b612c;
    }
    ctx->pc = 0x1B6124u;
    {
        const bool branch_taken_0x1b6124 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6124u;
        // 0x1b6128: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6124) {
            ctx->pc = 0x1B6140u;
            goto label_1b6140;
        }
    }
    ctx->pc = 0x1B612Cu;
label_1b612c:
    // 0x1b612c: 0x97c3002c  lhu         $v1, 0x2C($fp)
    ctx->pc = 0x1b612cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 44)));
label_1b6130:
    // 0x1b6130: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1b6130u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_1b6134:
    // 0x1b6134: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1b6134u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1b6138:
    // 0x1b6138: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
label_1b613c:
    if (ctx->pc == 0x1B613Cu) {
        ctx->pc = 0x1B613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6138u;
        // 0x1b613c: 0x97a20060  lhu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6140u;
        goto label_1b6140;
    }
    ctx->pc = 0x1B6138u;
    {
        const bool branch_taken_0x1b6138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6138u;
        // 0x1b613c: 0x97a20060  lhu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6138) {
            ctx->pc = 0x1B5FF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5ff8;
        }
    }
    ctx->pc = 0x1B6140u;
label_1b6140:
    // 0x1b6140: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x1b6140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
label_1b6144:
    // 0x1b6144: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1b6144u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_1b6148:
    // 0x1b6148: 0x24a4eff8  addiu       $a0, $a1, -0x1008
    ctx->pc = 0x1b6148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963192));
label_1b614c:
    // 0x1b614c: 0x9483002c  lhu         $v1, 0x2C($a0)
    ctx->pc = 0x1b614cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
label_1b6150:
    // 0x1b6150: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x1b6150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_1b6154:
    // 0x1b6154: 0x16e00074  bnez        $s7, . + 4 + (0x74 << 2)
label_1b6158:
    if (ctx->pc == 0x1B6158u) {
        ctx->pc = 0x1B6158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6154u;
        // 0x1b6158: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B615Cu;
        goto label_1b615c;
    }
    ctx->pc = 0x1B6154u;
    {
        const bool branch_taken_0x1b6154 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6154u;
        // 0x1b6158: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6154) {
            ctx->pc = 0x1B6328u;
            goto label_1b6328;
        }
    }
    ctx->pc = 0x1B615Cu;
label_1b615c:
    // 0x1b615c: 0x9482002e  lhu         $v0, 0x2E($a0)
    ctx->pc = 0x1b615cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
label_1b6160:
    // 0x1b6160: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
label_1b6164:
    if (ctx->pc == 0x1B6164u) {
        ctx->pc = 0x1B6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6160u;
        // 0x1b6164: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6168u;
        goto label_1b6168;
    }
    ctx->pc = 0x1B6160u;
    {
        const bool branch_taken_0x1b6160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6160u;
        // 0x1b6164: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6160) {
            ctx->pc = 0x1B6200u;
            goto label_1b6200;
        }
    }
    ctx->pc = 0x1B6168u;
label_1b6168:
    // 0x1b6168: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x1b6168u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b616c:
    // 0x1b616c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b616cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b6170:
    // 0x1b6170: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x1b6170u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b6174:
    // 0x1b6174: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x1b6174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_1b6178:
    // 0x1b6178: 0xa7a00060  sh          $zero, 0x60($sp)
    ctx->pc = 0x1b6178u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 0));
label_1b617c:
    // 0x1b617c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1b617cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1b6180:
    // 0x1b6180: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b6180u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1b6184:
    // 0x1b6184: 0x162102b  sltu        $v0, $t3, $v0
    ctx->pc = 0x1b6184u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1b6188:
    // 0x1b6188: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_1b618c:
    if (ctx->pc == 0x1B618Cu) {
        ctx->pc = 0x1B618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6188u;
        // 0x1b618c: 0x26070001  addiu       $a3, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6190u;
        goto label_1b6190;
    }
    ctx->pc = 0x1B6188u;
    {
        const bool branch_taken_0x1b6188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6188u;
        // 0x1b618c: 0x26070001  addiu       $a3, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6188) {
            ctx->pc = 0x1B61ECu;
            goto label_1b61ec;
        }
    }
    ctx->pc = 0x1B6190u;
label_1b6190:
    // 0x1b6190: 0x2545eff8  addiu       $a1, $t2, -0x1008
    ctx->pc = 0x1b6190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 4294963192));
label_1b6194:
    // 0x1b6194: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x1b6194u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1b6198:
    // 0x1b6198: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x1b6198u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1b619c:
    // 0x1b619c: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x1b619cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_1b61a0:
    // 0x1b61a0: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1b61a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_1b61a4:
    // 0x1b61a4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1b61a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1b61a8:
    // 0x1b61a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b61a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b61ac:
    // 0x1b61ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b61acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b61b0:
    // 0x1b61b0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1b61b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1b61b4:
    // 0x1b61b4: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1b61b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b61b8:
    // 0x1b61b8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x1b61b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1b61bc:
    // 0x1b61bc: 0x50680001  beql        $v1, $t0, . + 4 + (0x1 << 2)
label_1b61c0:
    if (ctx->pc == 0x1B61C0u) {
        ctx->pc = 0x1B61C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61BCu;
        // 0x1b61c0: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B61C4u;
        goto label_1b61c4;
    }
    ctx->pc = 0x1B61BCu;
    {
        const bool branch_taken_0x1b61bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x1b61bc) {
            ctx->pc = 0x1B61C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B61BCu;
            // 0x1b61c0: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B61C4u;
            goto label_1b61c4;
        }
    }
    ctx->pc = 0x1B61C4u;
label_1b61c4:
    // 0x1b61c4: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1b61c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_1b61c8:
    // 0x1b61c8: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x1b61c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_1b61cc:
    // 0x1b61cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b61ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1b61d0:
    // 0x1b61d0: 0xa7a20060  sh          $v0, 0x60($sp)
    ctx->pc = 0x1b61d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
label_1b61d4:
    // 0x1b61d4: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x1b61d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1b61d8:
    // 0x1b61d8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1b61d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b61dc:
    // 0x1b61dc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1b61dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1b61e0:
    // 0x1b61e0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1b61e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1b61e4:
    // 0x1b61e4: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
label_1b61e8:
    if (ctx->pc == 0x1B61E8u) {
        ctx->pc = 0x1B61E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61E4u;
        // 0x1b61e8: 0x8ca30018  lw          $v1, 0x18($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B61ECu;
        goto label_1b61ec;
    }
    ctx->pc = 0x1B61E4u;
    {
        const bool branch_taken_0x1b61e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b61e4) {
            ctx->pc = 0x1B61E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B61E4u;
            // 0x1b61e8: 0x8ca30018  lw          $v1, 0x18($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B61A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b61a0;
        }
    }
    ctx->pc = 0x1B61ECu;
label_1b61ec:
    // 0x1b61ec: 0x9522002e  lhu         $v0, 0x2E($t1)
    ctx->pc = 0x1b61ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 46)));
label_1b61f0:
    // 0x1b61f0: 0x30f0ffff  andi        $s0, $a3, 0xFFFF
    ctx->pc = 0x1b61f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
label_1b61f4:
    // 0x1b61f4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1b61f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1b61f8:
    // 0x1b61f8: 0x5440ffdf  bnel        $v0, $zero, . + 4 + (-0x21 << 2)
label_1b61fc:
    if (ctx->pc == 0x1B61FCu) {
        ctx->pc = 0x1B61FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61F8u;
        // 0x1b61fc: 0x8d230014  lw          $v1, 0x14($t1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6200u;
        goto label_1b6200;
    }
    ctx->pc = 0x1B61F8u;
    {
        const bool branch_taken_0x1b61f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b61f8) {
            ctx->pc = 0x1B61FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B61F8u;
            // 0x1b61fc: 0x8d230014  lw          $v1, 0x14($t1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6178;
        }
    }
    ctx->pc = 0x1B6200u;
label_1b6200:
    // 0x1b6200: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x1b6200u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
label_1b6204:
    // 0x1b6204: 0x24c3eff8  addiu       $v1, $a2, -0x1008
    ctx->pc = 0x1b6204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963192));
label_1b6208:
    // 0x1b6208: 0x9462002c  lhu         $v0, 0x2C($v1)
    ctx->pc = 0x1b6208u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
label_1b620c:
    // 0x1b620c: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
label_1b6210:
    if (ctx->pc == 0x1B6210u) {
        ctx->pc = 0x1B6210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B620Cu;
        // 0x1b6210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6214u;
        goto label_1b6214;
    }
    ctx->pc = 0x1B620Cu;
    {
        const bool branch_taken_0x1b620c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B620Cu;
        // 0x1b6210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b620c) {
            ctx->pc = 0x1B6314u;
            goto label_1b6314;
        }
    }
    ctx->pc = 0x1B6214u;
label_1b6214:
    // 0x1b6214: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x1b6214u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1b6218:
    // 0x1b6218: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x1b6218u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b621c:
    // 0x1b621c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1b621cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1b6220:
    // 0x1b6220: 0x9544002c  lhu         $a0, 0x2C($t2)
    ctx->pc = 0x1b6220u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 44)));
label_1b6224:
    // 0x1b6224: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1b6224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b6228:
    // 0x1b6228: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1b6228u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b622c:
    // 0x1b622c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1b622cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1b6230:
    // 0x1b6230: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
label_1b6234:
    if (ctx->pc == 0x1B6234u) {
        ctx->pc = 0x1B6234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6230u;
        // 0x1b6234: 0xa7a20060  sh          $v0, 0x60($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6238u;
        goto label_1b6238;
    }
    ctx->pc = 0x1B6230u;
    {
        const bool branch_taken_0x1b6230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6230u;
        // 0x1b6234: 0xa7a20060  sh          $v0, 0x60($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6230) {
            ctx->pc = 0x1B6300u;
            goto label_1b6300;
        }
    }
    ctx->pc = 0x1B6238u;
label_1b6238:
    // 0x1b6238: 0x54100  sll         $t0, $a1, 4
    ctx->pc = 0x1b6238u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_1b623c:
    // 0x1b623c: 0x2567eff8  addiu       $a3, $t3, -0x1008
    ctx->pc = 0x1b623cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 4294963192));
label_1b6240:
    // 0x1b6240: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1b6240u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_1b6244:
    // 0x1b6244: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x1b6244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1b6248:
    // 0x1b6248: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b6248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_1b624c:
    // 0x1b624c: 0x1062821  addu        $a1, $t0, $a2
    ctx->pc = 0x1b624cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_1b6250:
    // 0x1b6250: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1b6250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1b6254:
    // 0x1b6254: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x1b6254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1b6258:
    // 0x1b6258: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1b6258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_1b625c:
    // 0x1b625c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1b625cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1b6260:
    // 0x1b6260: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
label_1b6264:
    if (ctx->pc == 0x1B6264u) {
        ctx->pc = 0x1B6264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6260u;
        // 0x1b6264: 0x97a20060  lhu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6268u;
        goto label_1b6268;
    }
    ctx->pc = 0x1B6260u;
    {
        const bool branch_taken_0x1b6260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6260u;
        // 0x1b6264: 0x97a20060  lhu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6260) {
            ctx->pc = 0x1B62E8u;
            goto label_1b62e8;
        }
    }
    ctx->pc = 0x1B6268u;
label_1b6268:
    // 0x1b6268: 0x68ac0007  ldl         $t4, 0x7($a1)
    ctx->pc = 0x1b6268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
label_1b626c:
    // 0x1b626c: 0x6cac0000  ldr         $t4, 0x0($a1)
    ctx->pc = 0x1b626cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
label_1b6270:
    // 0x1b6270: 0x68a2000f  ldl         $v0, 0xF($a1)
    ctx->pc = 0x1b6270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_1b6274:
    // 0x1b6274: 0x6ca20008  ldr         $v0, 0x8($a1)
    ctx->pc = 0x1b6274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_1b6278:
    // 0x1b6278: 0xb3ac0077  sdl         $t4, 0x77($sp)
    ctx->pc = 0x1b6278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1b627c:
    // 0x1b627c: 0xb7ac0070  sdr         $t4, 0x70($sp)
    ctx->pc = 0x1b627cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1b6280:
    // 0x1b6280: 0xb3a2007f  sdl         $v0, 0x7F($sp)
    ctx->pc = 0x1b6280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1b6284:
    // 0x1b6284: 0xb7a20078  sdr         $v0, 0x78($sp)
    ctx->pc = 0x1b6284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1b6288:
    // 0x1b6288: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1b6288u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_1b628c:
    // 0x1b628c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b628cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_1b6290:
    // 0x1b6290: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1b6290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1b6294:
    // 0x1b6294: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x1b6294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_1b6298:
    // 0x1b6298: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x1b6298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_1b629c:
    // 0x1b629c: 0x684c000f  ldl         $t4, 0xF($v0)
    ctx->pc = 0x1b629cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
label_1b62a0:
    // 0x1b62a0: 0x6c4c0008  ldr         $t4, 0x8($v0)
    ctx->pc = 0x1b62a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
label_1b62a4:
    // 0x1b62a4: 0xb0a60007  sdl         $a2, 0x7($a1)
    ctx->pc = 0x1b62a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1b62a8:
    // 0x1b62a8: 0xb4a60000  sdr         $a2, 0x0($a1)
    ctx->pc = 0x1b62a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1b62ac:
    // 0x1b62ac: 0xb0ac000f  sdl         $t4, 0xF($a1)
    ctx->pc = 0x1b62acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1b62b0:
    // 0x1b62b0: 0xb4ac0008  sdr         $t4, 0x8($a1)
    ctx->pc = 0x1b62b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1b62b4:
    // 0x1b62b4: 0x97a30060  lhu         $v1, 0x60($sp)
    ctx->pc = 0x1b62b4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_1b62b8:
    // 0x1b62b8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1b62b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1b62bc:
    // 0x1b62bc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1b62bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_1b62c0:
    // 0x1b62c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b62c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1b62c4:
    // 0x1b62c4: 0x6ba50077  ldl         $a1, 0x77($sp)
    ctx->pc = 0x1b62c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_1b62c8:
    // 0x1b62c8: 0x6fa50070  ldr         $a1, 0x70($sp)
    ctx->pc = 0x1b62c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_1b62cc:
    // 0x1b62cc: 0x6ba6007f  ldl         $a2, 0x7F($sp)
    ctx->pc = 0x1b62ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_1b62d0:
    // 0x1b62d0: 0x6fa60078  ldr         $a2, 0x78($sp)
    ctx->pc = 0x1b62d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_1b62d4:
    // 0x1b62d4: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x1b62d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1b62d8:
    // 0x1b62d8: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x1b62d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1b62dc:
    // 0x1b62dc: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x1b62dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1b62e0:
    // 0x1b62e0: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x1b62e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1b62e4:
    // 0x1b62e4: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1b62e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_1b62e8:
    // 0x1b62e8: 0x94e4002c  lhu         $a0, 0x2C($a3)
    ctx->pc = 0x1b62e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 44)));
label_1b62ec:
    // 0x1b62ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b62ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1b62f0:
    // 0x1b62f0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1b62f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b62f4:
    // 0x1b62f4: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1b62f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1b62f8:
    // 0x1b62f8: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
label_1b62fc:
    if (ctx->pc == 0x1B62FCu) {
        ctx->pc = 0x1B62FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B62F8u;
        // 0x1b62fc: 0xa7a20060  sh          $v0, 0x60($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6300u;
        goto label_1b6300;
    }
    ctx->pc = 0x1B62F8u;
    {
        const bool branch_taken_0x1b62f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B62FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B62F8u;
        // 0x1b62fc: 0xa7a20060  sh          $v0, 0x60($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b62f8) {
            ctx->pc = 0x1B6240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6240;
        }
    }
    ctx->pc = 0x1B6300u;
label_1b6300:
    // 0x1b6300: 0x9542002c  lhu         $v0, 0x2C($t2)
    ctx->pc = 0x1b6300u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 44)));
label_1b6304:
    // 0x1b6304: 0x3125ffff  andi        $a1, $t1, 0xFFFF
    ctx->pc = 0x1b6304u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
label_1b6308:
    // 0x1b6308: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x1b6308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1b630c:
    // 0x1b630c: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
label_1b6310:
    if (ctx->pc == 0x1B6310u) {
        ctx->pc = 0x1B6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B630Cu;
        // 0x1b6310: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6314u;
        goto label_1b6314;
    }
    ctx->pc = 0x1B630Cu;
    {
        const bool branch_taken_0x1b630c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B630Cu;
        // 0x1b6310: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b630c) {
            ctx->pc = 0x1B6220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6220;
        }
    }
    ctx->pc = 0x1B6314u;
label_1b6314:
    // 0x1b6314: 0x8f82d73c  lw          $v0, -0x28C4($gp)
    ctx->pc = 0x1b6314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956860)));
label_1b6318:
    // 0x1b6318: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_1b631c:
    if (ctx->pc == 0x1B631Cu) {
        ctx->pc = 0x1B631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6318u;
        // 0x1b631c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6320u;
        goto label_1b6320;
    }
    ctx->pc = 0x1B6318u;
    {
        const bool branch_taken_0x1b6318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6318) {
            ctx->pc = 0x1B631Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B6318u;
            // 0x1b631c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B632Cu;
            goto label_1b632c;
        }
    }
    ctx->pc = 0x1B6320u;
label_1b6320:
    // 0x1b6320: 0x40f809  jalr        $v0
label_1b6324:
    if (ctx->pc == 0x1B6324u) {
        ctx->pc = 0x1B6324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6320u;
        // 0x1b6324: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6328u;
        goto label_1b6328;
    }
    ctx->pc = 0x1B6320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B6328u);
        ctx->pc = 0x1B6324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6320u;
        // 0x1b6324: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6320u, 0x1B6328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B6328u;
label_1b6328:
    // 0x1b6328: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1b6328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b632c:
    // 0x1b632c: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x1b632cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_1b6330:
    // 0x1b6330: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x1b6330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1b6334:
    // 0x1b6334: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x1b6334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1b6338:
    // 0x1b6338: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x1b6338u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1b633c:
    // 0x1b633c: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x1b633cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1b6340:
    // 0x1b6340: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x1b6340u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1b6344:
    // 0x1b6344: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x1b6344u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1b6348:
    // 0x1b6348: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x1b6348u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1b634c:
    // 0x1b634c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1b634cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1b6350:
    // 0x1b6350: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1b6350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1b6354:
    // 0x1b6354: 0x3e00008  jr          $ra
label_1b6358:
    if (ctx->pc == 0x1B6358u) {
        ctx->pc = 0x1B6358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6354u;
        // 0x1b6358: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B635Cu;
        goto label_1b635c;
    }
    ctx->pc = 0x1B6354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6354u;
        // 0x1b6358: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B635Cu;
label_1b635c:
    // 0x1b635c: 0x0  nop
    ctx->pc = 0x1b635cu;
    // NOP
}
