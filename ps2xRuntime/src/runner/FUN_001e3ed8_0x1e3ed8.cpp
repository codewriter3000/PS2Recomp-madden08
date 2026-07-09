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

// Function: FUN_001e3ed8
// Address: 0x1e3ed8 - 0x1e4348
void FUN_001e3ed8_0x1e3ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e3ed8_0x1e3ed8");
#endif

    switch (ctx->pc) {
        case 0x1e3ed8u: goto label_1e3ed8;
        case 0x1e3edcu: goto label_1e3edc;
        case 0x1e3ee0u: goto label_1e3ee0;
        case 0x1e3ee4u: goto label_1e3ee4;
        case 0x1e3ee8u: goto label_1e3ee8;
        case 0x1e3eecu: goto label_1e3eec;
        case 0x1e3ef0u: goto label_1e3ef0;
        case 0x1e3ef4u: goto label_1e3ef4;
        case 0x1e3ef8u: goto label_1e3ef8;
        case 0x1e3efcu: goto label_1e3efc;
        case 0x1e3f00u: goto label_1e3f00;
        case 0x1e3f04u: goto label_1e3f04;
        case 0x1e3f08u: goto label_1e3f08;
        case 0x1e3f0cu: goto label_1e3f0c;
        case 0x1e3f10u: goto label_1e3f10;
        case 0x1e3f14u: goto label_1e3f14;
        case 0x1e3f18u: goto label_1e3f18;
        case 0x1e3f1cu: goto label_1e3f1c;
        case 0x1e3f20u: goto label_1e3f20;
        case 0x1e3f24u: goto label_1e3f24;
        case 0x1e3f28u: goto label_1e3f28;
        case 0x1e3f2cu: goto label_1e3f2c;
        case 0x1e3f30u: goto label_1e3f30;
        case 0x1e3f34u: goto label_1e3f34;
        case 0x1e3f38u: goto label_1e3f38;
        case 0x1e3f3cu: goto label_1e3f3c;
        case 0x1e3f40u: goto label_1e3f40;
        case 0x1e3f44u: goto label_1e3f44;
        case 0x1e3f48u: goto label_1e3f48;
        case 0x1e3f4cu: goto label_1e3f4c;
        case 0x1e3f50u: goto label_1e3f50;
        case 0x1e3f54u: goto label_1e3f54;
        case 0x1e3f58u: goto label_1e3f58;
        case 0x1e3f5cu: goto label_1e3f5c;
        case 0x1e3f60u: goto label_1e3f60;
        case 0x1e3f64u: goto label_1e3f64;
        case 0x1e3f68u: goto label_1e3f68;
        case 0x1e3f6cu: goto label_1e3f6c;
        case 0x1e3f70u: goto label_1e3f70;
        case 0x1e3f74u: goto label_1e3f74;
        case 0x1e3f78u: goto label_1e3f78;
        case 0x1e3f7cu: goto label_1e3f7c;
        case 0x1e3f80u: goto label_1e3f80;
        case 0x1e3f84u: goto label_1e3f84;
        case 0x1e3f88u: goto label_1e3f88;
        case 0x1e3f8cu: goto label_1e3f8c;
        case 0x1e3f90u: goto label_1e3f90;
        case 0x1e3f94u: goto label_1e3f94;
        case 0x1e3f98u: goto label_1e3f98;
        case 0x1e3f9cu: goto label_1e3f9c;
        case 0x1e3fa0u: goto label_1e3fa0;
        case 0x1e3fa4u: goto label_1e3fa4;
        case 0x1e3fa8u: goto label_1e3fa8;
        case 0x1e3facu: goto label_1e3fac;
        case 0x1e3fb0u: goto label_1e3fb0;
        case 0x1e3fb4u: goto label_1e3fb4;
        case 0x1e3fb8u: goto label_1e3fb8;
        case 0x1e3fbcu: goto label_1e3fbc;
        case 0x1e3fc0u: goto label_1e3fc0;
        case 0x1e3fc4u: goto label_1e3fc4;
        case 0x1e3fc8u: goto label_1e3fc8;
        case 0x1e3fccu: goto label_1e3fcc;
        case 0x1e3fd0u: goto label_1e3fd0;
        case 0x1e3fd4u: goto label_1e3fd4;
        case 0x1e3fd8u: goto label_1e3fd8;
        case 0x1e3fdcu: goto label_1e3fdc;
        case 0x1e3fe0u: goto label_1e3fe0;
        case 0x1e3fe4u: goto label_1e3fe4;
        case 0x1e3fe8u: goto label_1e3fe8;
        case 0x1e3fecu: goto label_1e3fec;
        case 0x1e3ff0u: goto label_1e3ff0;
        case 0x1e3ff4u: goto label_1e3ff4;
        case 0x1e3ff8u: goto label_1e3ff8;
        case 0x1e3ffcu: goto label_1e3ffc;
        case 0x1e4000u: goto label_1e4000;
        case 0x1e4004u: goto label_1e4004;
        case 0x1e4008u: goto label_1e4008;
        case 0x1e400cu: goto label_1e400c;
        case 0x1e4010u: goto label_1e4010;
        case 0x1e4014u: goto label_1e4014;
        case 0x1e4018u: goto label_1e4018;
        case 0x1e401cu: goto label_1e401c;
        case 0x1e4020u: goto label_1e4020;
        case 0x1e4024u: goto label_1e4024;
        case 0x1e4028u: goto label_1e4028;
        case 0x1e402cu: goto label_1e402c;
        case 0x1e4030u: goto label_1e4030;
        case 0x1e4034u: goto label_1e4034;
        case 0x1e4038u: goto label_1e4038;
        case 0x1e403cu: goto label_1e403c;
        case 0x1e4040u: goto label_1e4040;
        case 0x1e4044u: goto label_1e4044;
        case 0x1e4048u: goto label_1e4048;
        case 0x1e404cu: goto label_1e404c;
        case 0x1e4050u: goto label_1e4050;
        case 0x1e4054u: goto label_1e4054;
        case 0x1e4058u: goto label_1e4058;
        case 0x1e405cu: goto label_1e405c;
        case 0x1e4060u: goto label_1e4060;
        case 0x1e4064u: goto label_1e4064;
        case 0x1e4068u: goto label_1e4068;
        case 0x1e406cu: goto label_1e406c;
        case 0x1e4070u: goto label_1e4070;
        case 0x1e4074u: goto label_1e4074;
        case 0x1e4078u: goto label_1e4078;
        case 0x1e407cu: goto label_1e407c;
        case 0x1e4080u: goto label_1e4080;
        case 0x1e4084u: goto label_1e4084;
        case 0x1e4088u: goto label_1e4088;
        case 0x1e408cu: goto label_1e408c;
        case 0x1e4090u: goto label_1e4090;
        case 0x1e4094u: goto label_1e4094;
        case 0x1e4098u: goto label_1e4098;
        case 0x1e409cu: goto label_1e409c;
        case 0x1e40a0u: goto label_1e40a0;
        case 0x1e40a4u: goto label_1e40a4;
        case 0x1e40a8u: goto label_1e40a8;
        case 0x1e40acu: goto label_1e40ac;
        case 0x1e40b0u: goto label_1e40b0;
        case 0x1e40b4u: goto label_1e40b4;
        case 0x1e40b8u: goto label_1e40b8;
        case 0x1e40bcu: goto label_1e40bc;
        case 0x1e40c0u: goto label_1e40c0;
        case 0x1e40c4u: goto label_1e40c4;
        case 0x1e40c8u: goto label_1e40c8;
        case 0x1e40ccu: goto label_1e40cc;
        case 0x1e40d0u: goto label_1e40d0;
        case 0x1e40d4u: goto label_1e40d4;
        case 0x1e40d8u: goto label_1e40d8;
        case 0x1e40dcu: goto label_1e40dc;
        case 0x1e40e0u: goto label_1e40e0;
        case 0x1e40e4u: goto label_1e40e4;
        case 0x1e40e8u: goto label_1e40e8;
        case 0x1e40ecu: goto label_1e40ec;
        case 0x1e40f0u: goto label_1e40f0;
        case 0x1e40f4u: goto label_1e40f4;
        case 0x1e40f8u: goto label_1e40f8;
        case 0x1e40fcu: goto label_1e40fc;
        case 0x1e4100u: goto label_1e4100;
        case 0x1e4104u: goto label_1e4104;
        case 0x1e4108u: goto label_1e4108;
        case 0x1e410cu: goto label_1e410c;
        case 0x1e4110u: goto label_1e4110;
        case 0x1e4114u: goto label_1e4114;
        case 0x1e4118u: goto label_1e4118;
        case 0x1e411cu: goto label_1e411c;
        case 0x1e4120u: goto label_1e4120;
        case 0x1e4124u: goto label_1e4124;
        case 0x1e4128u: goto label_1e4128;
        case 0x1e412cu: goto label_1e412c;
        case 0x1e4130u: goto label_1e4130;
        case 0x1e4134u: goto label_1e4134;
        case 0x1e4138u: goto label_1e4138;
        case 0x1e413cu: goto label_1e413c;
        case 0x1e4140u: goto label_1e4140;
        case 0x1e4144u: goto label_1e4144;
        case 0x1e4148u: goto label_1e4148;
        case 0x1e414cu: goto label_1e414c;
        case 0x1e4150u: goto label_1e4150;
        case 0x1e4154u: goto label_1e4154;
        case 0x1e4158u: goto label_1e4158;
        case 0x1e415cu: goto label_1e415c;
        case 0x1e4160u: goto label_1e4160;
        case 0x1e4164u: goto label_1e4164;
        case 0x1e4168u: goto label_1e4168;
        case 0x1e416cu: goto label_1e416c;
        case 0x1e4170u: goto label_1e4170;
        case 0x1e4174u: goto label_1e4174;
        case 0x1e4178u: goto label_1e4178;
        case 0x1e417cu: goto label_1e417c;
        case 0x1e4180u: goto label_1e4180;
        case 0x1e4184u: goto label_1e4184;
        case 0x1e4188u: goto label_1e4188;
        case 0x1e418cu: goto label_1e418c;
        case 0x1e4190u: goto label_1e4190;
        case 0x1e4194u: goto label_1e4194;
        case 0x1e4198u: goto label_1e4198;
        case 0x1e419cu: goto label_1e419c;
        case 0x1e41a0u: goto label_1e41a0;
        case 0x1e41a4u: goto label_1e41a4;
        case 0x1e41a8u: goto label_1e41a8;
        case 0x1e41acu: goto label_1e41ac;
        case 0x1e41b0u: goto label_1e41b0;
        case 0x1e41b4u: goto label_1e41b4;
        case 0x1e41b8u: goto label_1e41b8;
        case 0x1e41bcu: goto label_1e41bc;
        case 0x1e41c0u: goto label_1e41c0;
        case 0x1e41c4u: goto label_1e41c4;
        case 0x1e41c8u: goto label_1e41c8;
        case 0x1e41ccu: goto label_1e41cc;
        case 0x1e41d0u: goto label_1e41d0;
        case 0x1e41d4u: goto label_1e41d4;
        case 0x1e41d8u: goto label_1e41d8;
        case 0x1e41dcu: goto label_1e41dc;
        case 0x1e41e0u: goto label_1e41e0;
        case 0x1e41e4u: goto label_1e41e4;
        case 0x1e41e8u: goto label_1e41e8;
        case 0x1e41ecu: goto label_1e41ec;
        case 0x1e41f0u: goto label_1e41f0;
        case 0x1e41f4u: goto label_1e41f4;
        case 0x1e41f8u: goto label_1e41f8;
        case 0x1e41fcu: goto label_1e41fc;
        case 0x1e4200u: goto label_1e4200;
        case 0x1e4204u: goto label_1e4204;
        case 0x1e4208u: goto label_1e4208;
        case 0x1e420cu: goto label_1e420c;
        case 0x1e4210u: goto label_1e4210;
        case 0x1e4214u: goto label_1e4214;
        case 0x1e4218u: goto label_1e4218;
        case 0x1e421cu: goto label_1e421c;
        case 0x1e4220u: goto label_1e4220;
        case 0x1e4224u: goto label_1e4224;
        case 0x1e4228u: goto label_1e4228;
        case 0x1e422cu: goto label_1e422c;
        case 0x1e4230u: goto label_1e4230;
        case 0x1e4234u: goto label_1e4234;
        case 0x1e4238u: goto label_1e4238;
        case 0x1e423cu: goto label_1e423c;
        case 0x1e4240u: goto label_1e4240;
        case 0x1e4244u: goto label_1e4244;
        case 0x1e4248u: goto label_1e4248;
        case 0x1e424cu: goto label_1e424c;
        case 0x1e4250u: goto label_1e4250;
        case 0x1e4254u: goto label_1e4254;
        case 0x1e4258u: goto label_1e4258;
        case 0x1e425cu: goto label_1e425c;
        case 0x1e4260u: goto label_1e4260;
        case 0x1e4264u: goto label_1e4264;
        case 0x1e4268u: goto label_1e4268;
        case 0x1e426cu: goto label_1e426c;
        case 0x1e4270u: goto label_1e4270;
        case 0x1e4274u: goto label_1e4274;
        case 0x1e4278u: goto label_1e4278;
        case 0x1e427cu: goto label_1e427c;
        case 0x1e4280u: goto label_1e4280;
        case 0x1e4284u: goto label_1e4284;
        case 0x1e4288u: goto label_1e4288;
        case 0x1e428cu: goto label_1e428c;
        case 0x1e4290u: goto label_1e4290;
        case 0x1e4294u: goto label_1e4294;
        case 0x1e4298u: goto label_1e4298;
        case 0x1e429cu: goto label_1e429c;
        case 0x1e42a0u: goto label_1e42a0;
        case 0x1e42a4u: goto label_1e42a4;
        case 0x1e42a8u: goto label_1e42a8;
        case 0x1e42acu: goto label_1e42ac;
        case 0x1e42b0u: goto label_1e42b0;
        case 0x1e42b4u: goto label_1e42b4;
        case 0x1e42b8u: goto label_1e42b8;
        case 0x1e42bcu: goto label_1e42bc;
        case 0x1e42c0u: goto label_1e42c0;
        case 0x1e42c4u: goto label_1e42c4;
        case 0x1e42c8u: goto label_1e42c8;
        case 0x1e42ccu: goto label_1e42cc;
        case 0x1e42d0u: goto label_1e42d0;
        case 0x1e42d4u: goto label_1e42d4;
        case 0x1e42d8u: goto label_1e42d8;
        case 0x1e42dcu: goto label_1e42dc;
        case 0x1e42e0u: goto label_1e42e0;
        case 0x1e42e4u: goto label_1e42e4;
        case 0x1e42e8u: goto label_1e42e8;
        case 0x1e42ecu: goto label_1e42ec;
        case 0x1e42f0u: goto label_1e42f0;
        case 0x1e42f4u: goto label_1e42f4;
        case 0x1e42f8u: goto label_1e42f8;
        case 0x1e42fcu: goto label_1e42fc;
        case 0x1e4300u: goto label_1e4300;
        case 0x1e4304u: goto label_1e4304;
        case 0x1e4308u: goto label_1e4308;
        case 0x1e430cu: goto label_1e430c;
        case 0x1e4310u: goto label_1e4310;
        case 0x1e4314u: goto label_1e4314;
        case 0x1e4318u: goto label_1e4318;
        case 0x1e431cu: goto label_1e431c;
        case 0x1e4320u: goto label_1e4320;
        case 0x1e4324u: goto label_1e4324;
        case 0x1e4328u: goto label_1e4328;
        case 0x1e432cu: goto label_1e432c;
        case 0x1e4330u: goto label_1e4330;
        case 0x1e4334u: goto label_1e4334;
        case 0x1e4338u: goto label_1e4338;
        case 0x1e433cu: goto label_1e433c;
        case 0x1e4340u: goto label_1e4340;
        case 0x1e4344u: goto label_1e4344;
        default: break;
    }

    ctx->pc = 0x1e3ed8u;

label_1e3ed8:
    // 0x1e3ed8: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1e3ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_1e3edc:
    // 0x1e3edc: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1e3edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
label_1e3ee0:
    // 0x1e3ee0: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1e3ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
label_1e3ee4:
    // 0x1e3ee4: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1e3ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
label_1e3ee8:
    // 0x1e3ee8: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x1e3ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
label_1e3eec:
    // 0x1e3eec: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x1e3eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
label_1e3ef0:
    // 0x1e3ef0: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x1e3ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
label_1e3ef4:
    // 0x1e3ef4: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x1e3ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
label_1e3ef8:
    // 0x1e3ef8: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x1e3ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
label_1e3efc:
    // 0x1e3efc: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x1e3efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
label_1e3f00:
    // 0x1e3f00: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x1e3f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_1e3f04:
    // 0x1e3f04: 0xc1946fe  jal         func_651BF8
label_1e3f08:
    if (ctx->pc == 0x1E3F08u) {
        ctx->pc = 0x1E3F0Cu;
        goto label_1e3f0c;
    }
    ctx->pc = 0x1E3F04u;
    SET_GPR_U32(ctx, 31, 0x1E3F0Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E3F04u, 0x1E3F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F0Cu;
label_1e3f0c:
    // 0x1e3f0c: 0xc073b2e  jal         func_1CECB8
label_1e3f10:
    if (ctx->pc == 0x1E3F10u) {
        ctx->pc = 0x1E3F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F0Cu;
        // 0x1e3f10: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3F14u;
        goto label_1e3f14;
    }
    ctx->pc = 0x1E3F0Cu;
    SET_GPR_U32(ctx, 31, 0x1E3F14u);
    ctx->pc = 0x1E3F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F0Cu;
    // 0x1e3f10: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1E3F0Cu, 0x1E3F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F14u;
label_1e3f14:
    // 0x1e3f14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e3f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e3f18:
    // 0x1e3f18: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_1e3f1c:
    if (ctx->pc == 0x1E3F1Cu) {
        ctx->pc = 0x1E3F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F18u;
        // 0x1e3f1c: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3F20u;
        goto label_1e3f20;
    }
    ctx->pc = 0x1E3F18u;
    {
        const bool branch_taken_0x1e3f18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F18u;
        // 0x1e3f1c: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3f18) {
            ctx->pc = 0x1E3F4Cu;
            goto label_1e3f4c;
        }
    }
    ctx->pc = 0x1E3F20u;
label_1e3f20:
    // 0x1e3f20: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e3f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1e3f24:
    // 0x1e3f24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e3f28:
    // 0x1e3f28: 0x24a52fa8  addiu       $a1, $a1, 0x2FA8
    ctx->pc = 0x1e3f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12200));
label_1e3f2c:
    // 0x1e3f2c: 0xc1ff91c  jal         func_7FE470
label_1e3f30:
    if (ctx->pc == 0x1E3F30u) {
        ctx->pc = 0x1E3F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F2Cu;
        // 0x1e3f30: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3F34u;
        goto label_1e3f34;
    }
    ctx->pc = 0x1E3F2Cu;
    SET_GPR_U32(ctx, 31, 0x1E3F34u);
    ctx->pc = 0x1E3F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F2Cu;
    // 0x1e3f30: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E3F2Cu, 0x1E3F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F34u;
label_1e3f34:
    // 0x1e3f34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e3f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e3f38:
    // 0x1e3f38: 0x56000009  bnel        $s0, $zero, . + 4 + (0x9 << 2)
label_1e3f3c:
    if (ctx->pc == 0x1E3F3Cu) {
        ctx->pc = 0x1E3F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F38u;
        // 0x1e3f3c: 0xa7a00062  sh          $zero, 0x62($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 98), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3F40u;
        goto label_1e3f40;
    }
    ctx->pc = 0x1E3F38u;
    {
        const bool branch_taken_0x1e3f38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f38) {
            ctx->pc = 0x1E3F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3F38u;
            // 0x1e3f3c: 0xa7a00062  sh          $zero, 0x62($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 98), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3F60u;
            goto label_1e3f60;
        }
    }
    ctx->pc = 0x1E3F40u;
label_1e3f40:
    // 0x1e3f40: 0xc065e1e  jal         func_197878
label_1e3f44:
    if (ctx->pc == 0x1E3F44u) {
        ctx->pc = 0x1E3F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F40u;
        // 0x1e3f44: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3F48u;
        goto label_1e3f48;
    }
    ctx->pc = 0x1E3F40u;
    SET_GPR_U32(ctx, 31, 0x1E3F48u);
    ctx->pc = 0x1E3F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F40u;
    // 0x1e3f44: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1E3F40u, 0x1E3F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F48u;
label_1e3f48:
    // 0x1e3f48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e3f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e3f4c:
    // 0x1e3f4c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_1e3f50:
    if (ctx->pc == 0x1E3F50u) {
        ctx->pc = 0x1E3F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F4Cu;
        // 0x1e3f50: 0xa7a00062  sh          $zero, 0x62($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 98), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3F54u;
        goto label_1e3f54;
    }
    ctx->pc = 0x1E3F4Cu;
    {
        const bool branch_taken_0x1e3f4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F4Cu;
        // 0x1e3f50: 0xa7a00062  sh          $zero, 0x62($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 98), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3f4c) {
            ctx->pc = 0x1E3F60u;
            goto label_1e3f60;
        }
    }
    ctx->pc = 0x1E3F54u;
label_1e3f54:
    // 0x1e3f54: 0xc078492  jal         func_1E1248
label_1e3f58:
    if (ctx->pc == 0x1E3F58u) {
        ctx->pc = 0x1E3F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F54u;
        // 0x1e3f58: 0x27a40062  addiu       $a0, $sp, 0x62 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 98));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3F5Cu;
        goto label_1e3f5c;
    }
    ctx->pc = 0x1E3F54u;
    SET_GPR_U32(ctx, 31, 0x1E3F5Cu);
    ctx->pc = 0x1E3F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F54u;
    // 0x1e3f58: 0x27a40062  addiu       $a0, $sp, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1248u, 0x1E3F54u, 0x1E3F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F5Cu;
label_1e3f5c:
    // 0x1e3f5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e3f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e3f60:
    // 0x1e3f60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e3f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1e3f64:
    // 0x1e3f64: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e3f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_1e3f68:
    // 0x1e3f68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e3f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1e3f6c:
    // 0x1e3f6c: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1e3f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
label_1e3f70:
    // 0x1e3f70: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1e3f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_1e3f74:
    // 0x1e3f74: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_1e3f78:
    if (ctx->pc == 0x1E3F78u) {
        ctx->pc = 0x1E3F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F74u;
        // 0x1e3f78: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3F7Cu;
        goto label_1e3f7c;
    }
    ctx->pc = 0x1E3F74u;
    {
        const bool branch_taken_0x1e3f74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F74u;
        // 0x1e3f78: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3f74) {
            ctx->pc = 0x1E3F9Cu;
            goto label_1e3f9c;
        }
    }
    ctx->pc = 0x1E3F7Cu;
label_1e3f7c:
    // 0x1e3f7c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e3f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e3f80:
    // 0x1e3f80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e3f84:
    // 0x1e3f84: 0x24a5a5c0  addiu       $a1, $a1, -0x5A40
    ctx->pc = 0x1e3f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944192));
label_1e3f88:
    // 0x1e3f88: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1e3f88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1e3f8c:
    // 0x1e3f8c: 0x240703f7  addiu       $a3, $zero, 0x3F7
    ctx->pc = 0x1e3f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_1e3f90:
    // 0x1e3f90: 0xc1ff91c  jal         func_7FE470
label_1e3f94:
    if (ctx->pc == 0x1E3F94u) {
        ctx->pc = 0x1E3F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F90u;
        // 0x1e3f94: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3F98u;
        goto label_1e3f98;
    }
    ctx->pc = 0x1E3F90u;
    SET_GPR_U32(ctx, 31, 0x1E3F98u);
    ctx->pc = 0x1E3F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F90u;
    // 0x1e3f94: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E3F90u, 0x1E3F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F98u;
label_1e3f98:
    // 0x1e3f98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e3f98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e3f9c:
    // 0x1e3f9c: 0x241403ff  addiu       $s4, $zero, 0x3FF
    ctx->pc = 0x1e3f9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1e3fa0:
    // 0x1e3fa0: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1e3fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
label_1e3fa4:
    // 0x1e3fa4: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x1e3fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
label_1e3fa8:
    // 0x1e3fa8: 0x160000c3  bnez        $s0, . + 4 + (0xC3 << 2)
label_1e3fac:
    if (ctx->pc == 0x1E3FACu) {
        ctx->pc = 0x1E3FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3FA8u;
        // 0x1e3fac: 0xa7a00066  sh          $zero, 0x66($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 102), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3FB0u;
        goto label_1e3fb0;
    }
    ctx->pc = 0x1E3FA8u;
    {
        const bool branch_taken_0x1e3fa8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3FA8u;
        // 0x1e3fac: 0xa7a00066  sh          $zero, 0x66($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 102), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3fa8) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E3FB0u;
label_1e3fb0:
    // 0x1e3fb0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1e3fb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e3fb4:
    // 0x1e3fb4: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1e3fb4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
label_1e3fb8:
    // 0x1e3fb8: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1e3fb8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
label_1e3fbc:
    // 0x1e3fbc: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1e3fbcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
label_1e3fc0:
    // 0x1e3fc0: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1e3fc0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
label_1e3fc4:
    // 0x1e3fc4: 0x27a20064  addiu       $v0, $sp, 0x64
    ctx->pc = 0x1e3fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_1e3fc8:
    // 0x1e3fc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e3fcc:
    // 0x1e3fcc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e3fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1e3fd0:
    // 0x1e3fd0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1e3fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1e3fd4:
    // 0x1e3fd4: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1e3fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
label_1e3fd8:
    // 0x1e3fd8: 0x27a70074  addiu       $a3, $sp, 0x74
    ctx->pc = 0x1e3fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_1e3fdc:
    // 0x1e3fdc: 0x2445a670  addiu       $a1, $v0, -0x5990
    ctx->pc = 0x1e3fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944368));
label_1e3fe0:
    // 0x1e3fe0: 0x27a80078  addiu       $t0, $sp, 0x78
    ctx->pc = 0x1e3fe0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
label_1e3fe4:
    // 0x1e3fe4: 0x27a9007c  addiu       $t1, $sp, 0x7C
    ctx->pc = 0x1e3fe4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_1e3fe8:
    // 0x1e3fe8: 0x27aa0080  addiu       $t2, $sp, 0x80
    ctx->pc = 0x1e3fe8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_1e3fec:
    // 0x1e3fec: 0xc1ff91c  jal         func_7FE470
label_1e3ff0:
    if (ctx->pc == 0x1E3FF0u) {
        ctx->pc = 0x1E3FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3FECu;
        // 0x1e3ff0: 0x27ab0084  addiu       $t3, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E3FF4u;
        goto label_1e3ff4;
    }
    ctx->pc = 0x1E3FECu;
    SET_GPR_U32(ctx, 31, 0x1E3FF4u);
    ctx->pc = 0x1E3FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3FECu;
    // 0x1e3ff0: 0x27ab0084  addiu       $t3, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E3FECu, 0x1E3FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FF4u;
label_1e3ff4:
    // 0x1e3ff4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e3ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e3ff8:
    // 0x1e3ff8: 0x160000af  bnez        $s0, . + 4 + (0xAF << 2)
label_1e3ffc:
    if (ctx->pc == 0x1E3FFCu) {
        ctx->pc = 0x1E3FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3FF8u;
        // 0x1e3ffc: 0x8fa70080  lw          $a3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4000u;
        goto label_1e4000;
    }
    ctx->pc = 0x1E3FF8u;
    {
        const bool branch_taken_0x1e3ff8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3FF8u;
        // 0x1e3ffc: 0x8fa70080  lw          $a3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3ff8) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E4000u;
label_1e4000:
    // 0x1e4000: 0x10f40007  beq         $a3, $s4, . + 4 + (0x7 << 2)
label_1e4004:
    if (ctx->pc == 0x1E4004u) {
        ctx->pc = 0x1E4004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4000u;
        // 0x1e4004: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4008u;
        goto label_1e4008;
    }
    ctx->pc = 0x1E4000u;
    {
        const bool branch_taken_0x1e4000 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 20));
        ctx->pc = 0x1E4004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4000u;
        // 0x1e4004: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4000) {
            ctx->pc = 0x1E4020u;
            goto label_1e4020;
        }
    }
    ctx->pc = 0x1E4008u;
label_1e4008:
    // 0x1e4008: 0x26c5a710  addiu       $a1, $s6, -0x58F0
    ctx->pc = 0x1e4008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294944528));
label_1e400c:
    // 0x1e400c: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x1e400cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
label_1e4010:
    // 0x1e4010: 0xc1ff91c  jal         func_7FE470
label_1e4014:
    if (ctx->pc == 0x1E4014u) {
        ctx->pc = 0x1E4014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4010u;
        // 0x1e4014: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4018u;
        goto label_1e4018;
    }
    ctx->pc = 0x1E4010u;
    SET_GPR_U32(ctx, 31, 0x1E4018u);
    ctx->pc = 0x1E4014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4010u;
    // 0x1e4014: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E4010u, 0x1E4018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4018u;
label_1e4018:
    // 0x1e4018: 0x8fb40080  lw          $s4, 0x80($sp)
    ctx->pc = 0x1e4018u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1e401c:
    // 0x1e401c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e401cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4020:
    // 0x1e4020: 0x160000a5  bnez        $s0, . + 4 + (0xA5 << 2)
label_1e4024:
    if (ctx->pc == 0x1E4024u) {
        ctx->pc = 0x1E4024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4020u;
        // 0x1e4024: 0x8fa20088  lw          $v0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4028u;
        goto label_1e4028;
    }
    ctx->pc = 0x1E4020u;
    {
        const bool branch_taken_0x1e4020 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4020u;
        // 0x1e4024: 0x8fa20088  lw          $v0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4020) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E4028u;
label_1e4028:
    // 0x1e4028: 0x145300a1  bne         $v0, $s3, . + 4 + (0xA1 << 2)
label_1e402c:
    if (ctx->pc == 0x1E402Cu) {
        ctx->pc = 0x1E402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4028u;
        // 0x1e402c: 0x97a20062  lhu         $v0, 0x62($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 98)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4030u;
        goto label_1e4030;
    }
    ctx->pc = 0x1E4028u;
    {
        const bool branch_taken_0x1e4028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1E402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4028u;
        // 0x1e402c: 0x97a20062  lhu         $v0, 0x62($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 98)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4028) {
            ctx->pc = 0x1E42B0u;
            goto label_1e42b0;
        }
    }
    ctx->pc = 0x1E4030u;
label_1e4030:
    // 0x1e4030: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x1e4030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_1e4034:
    // 0x1e4034: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1e4034u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1e4038:
    // 0x1e4038: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1e4038u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1e403c:
    // 0x1e403c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_1e4040:
    if (ctx->pc == 0x1E4040u) {
        ctx->pc = 0x1E4040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E403Cu;
        // 0x1e4040: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4044u;
        goto label_1e4044;
    }
    ctx->pc = 0x1E403Cu;
    {
        const bool branch_taken_0x1e403c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E403Cu;
        // 0x1e4040: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e403c) {
            ctx->pc = 0x1E4054u;
            goto label_1e4054;
        }
    }
    ctx->pc = 0x1E4044u;
label_1e4044:
    // 0x1e4044: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x1e4044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_1e4048:
    // 0x1e4048: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e4048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e404c:
    // 0x1e404c: 0x10620098  beq         $v1, $v0, . + 4 + (0x98 << 2)
label_1e4050:
    if (ctx->pc == 0x1E4050u) {
        ctx->pc = 0x1E4054u;
        goto label_1e4054;
    }
    ctx->pc = 0x1E404Cu;
    {
        const bool branch_taken_0x1e404c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e404c) {
            ctx->pc = 0x1E42B0u;
            goto label_1e42b0;
        }
    }
    ctx->pc = 0x1E4054u;
label_1e4054:
    // 0x1e4054: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x1e4054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
label_1e4058:
    // 0x1e4058: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1e4058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1e405c:
    // 0x1e405c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e405cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4060:
    // 0x1e4060: 0x27a8008c  addiu       $t0, $sp, 0x8C
    ctx->pc = 0x1e4060u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
label_1e4064:
    // 0x1e4064: 0x27a90090  addiu       $t1, $sp, 0x90
    ctx->pc = 0x1e4064u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1e4068:
    // 0x1e4068: 0x27aa0094  addiu       $t2, $sp, 0x94
    ctx->pc = 0x1e4068u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_1e406c:
    // 0x1e406c: 0xc0786a0  jal         func_1E1A80
label_1e4070:
    if (ctx->pc == 0x1E4070u) {
        ctx->pc = 0x1E4070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E406Cu;
        // 0x1e4070: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4074u;
        goto label_1e4074;
    }
    ctx->pc = 0x1E406Cu;
    SET_GPR_U32(ctx, 31, 0x1E4074u);
    ctx->pc = 0x1E4070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E406Cu;
    // 0x1e4070: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1A80u, 0x1E406Cu, 0x1E4074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4074u;
label_1e4074:
    // 0x1e4074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4078:
    // 0x1e4078: 0x1600008f  bnez        $s0, . + 4 + (0x8F << 2)
label_1e407c:
    if (ctx->pc == 0x1E407Cu) {
        ctx->pc = 0x1E407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4078u;
        // 0x1e407c: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4080u;
        goto label_1e4080;
    }
    ctx->pc = 0x1E4078u;
    {
        const bool branch_taken_0x1e4078 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4078u;
        // 0x1e407c: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4078) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E4080u;
label_1e4080:
    // 0x1e4080: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e4080u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e4084:
    // 0x1e4084: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x1e4084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_1e4088:
    // 0x1e4088: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1e4088u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1e408c:
    // 0x1e408c: 0xc067f64  jal         func_19FD90
label_1e4090:
    if (ctx->pc == 0x1E4090u) {
        ctx->pc = 0x1E4090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E408Cu;
        // 0x1e4090: 0x8fa60094  lw          $a2, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4094u;
        goto label_1e4094;
    }
    ctx->pc = 0x1E408Cu;
    SET_GPR_U32(ctx, 31, 0x1E4094u);
    ctx->pc = 0x1E4090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E408Cu;
    // 0x1e4090: 0x8fa60094  lw          $a2, 0x94($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1E408Cu, 0x1E4094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4094u;
label_1e4094:
    // 0x1e4094: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x1e4094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_1e4098:
    // 0x1e4098: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1e4098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1e409c:
    // 0x1e409c: 0xc067ff8  jal         func_19FFE0
label_1e40a0:
    if (ctx->pc == 0x1E40A0u) {
        ctx->pc = 0x1E40A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E409Cu;
        // 0x1e40a0: 0x8fa50094  lw          $a1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E40A4u;
        goto label_1e40a4;
    }
    ctx->pc = 0x1E409Cu;
    SET_GPR_U32(ctx, 31, 0x1E40A4u);
    ctx->pc = 0x1E40A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E409Cu;
    // 0x1e40a0: 0x8fa50094  lw          $a1, 0x94($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1E409Cu, 0x1E40A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E40A4u;
label_1e40a4:
    // 0x1e40a4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1e40a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1e40a8:
    // 0x1e40a8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1e40a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1e40ac:
    // 0x1e40ac: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1e40acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_1e40b0:
    // 0x1e40b0: 0x1492000c  bne         $a0, $s2, . + 4 + (0xC << 2)
label_1e40b4:
    if (ctx->pc == 0x1E40B4u) {
        ctx->pc = 0x1E40B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E40B0u;
        // 0x1e40b4: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E40B8u;
        goto label_1e40b8;
    }
    ctx->pc = 0x1E40B0u;
    {
        const bool branch_taken_0x1e40b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        ctx->pc = 0x1E40B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E40B0u;
        // 0x1e40b4: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e40b0) {
            ctx->pc = 0x1E40E4u;
            goto label_1e40e4;
        }
    }
    ctx->pc = 0x1E40B8u;
label_1e40b8:
    // 0x1e40b8: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x1e40b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1e40bc:
    // 0x1e40bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e40bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e40c0:
    // 0x1e40c0: 0x26e5c128  addiu       $a1, $s7, -0x3ED8
    ctx->pc = 0x1e40c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951208));
label_1e40c4:
    // 0x1e40c4: 0xc1ff91c  jal         func_7FE470
label_1e40c8:
    if (ctx->pc == 0x1E40C8u) {
        ctx->pc = 0x1E40C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E40C4u;
        // 0x1e40c8: 0x27a60098  addiu       $a2, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E40CCu;
        goto label_1e40cc;
    }
    ctx->pc = 0x1E40C4u;
    SET_GPR_U32(ctx, 31, 0x1E40CCu);
    ctx->pc = 0x1E40C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E40C4u;
    // 0x1e40c8: 0x27a60098  addiu       $a2, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E40C4u, 0x1E40CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E40CCu;
label_1e40cc:
    // 0x1e40cc: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x1e40ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_1e40d0:
    // 0x1e40d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e40d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e40d4:
    // 0x1e40d4: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x1e40d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_1e40d8:
    // 0x1e40d8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e40d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_1e40dc:
    // 0x1e40dc: 0x10000002  b           . + 4 + (0x2 << 2)
label_1e40e0:
    if (ctx->pc == 0x1E40E0u) {
        ctx->pc = 0x1E40E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E40DCu;
        // 0x1e40e0: 0x628823  subu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E40E4u;
        goto label_1e40e4;
    }
    ctx->pc = 0x1E40DCu;
    {
        const bool branch_taken_0x1e40dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E40E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E40DCu;
        // 0x1e40e0: 0x628823  subu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e40dc) {
            ctx->pc = 0x1E40E8u;
            goto label_1e40e8;
        }
    }
    ctx->pc = 0x1E40E4u;
label_1e40e4:
    // 0x1e40e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e40e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e40e8:
    // 0x1e40e8: 0x1a20000a  blez        $s1, . + 4 + (0xA << 2)
label_1e40ec:
    if (ctx->pc == 0x1E40ECu) {
        ctx->pc = 0x1E40ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E40E8u;
        // 0x1e40ec: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E40F0u;
        goto label_1e40f0;
    }
    ctx->pc = 0x1E40E8u;
    {
        const bool branch_taken_0x1e40e8 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x1E40ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E40E8u;
        // 0x1e40ec: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e40e8) {
            ctx->pc = 0x1E4114u;
            goto label_1e4114;
        }
    }
    ctx->pc = 0x1E40F0u;
label_1e40f0:
    // 0x1e40f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e40f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e40f4:
    // 0x1e40f4: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x1e40f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_1e40f8:
    // 0x1e40f8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e40f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e40fc:
    // 0x1e40fc: 0xc1916ee  jal         func_645BB8
label_1e4100:
    if (ctx->pc == 0x1E4100u) {
        ctx->pc = 0x1E4100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E40FCu;
        // 0x1e4100: 0x27a8009c  addiu       $t0, $sp, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4104u;
        goto label_1e4104;
    }
    ctx->pc = 0x1E40FCu;
    SET_GPR_U32(ctx, 31, 0x1E4104u);
    ctx->pc = 0x1E4100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E40FCu;
    // 0x1e4100: 0x27a8009c  addiu       $t0, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x645BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x645BB8u, 0x1E40FCu, 0x1E4104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4104u;
label_1e4104:
    // 0x1e4104: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x1e4104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_1e4108:
    // 0x1e4108: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e410c:
    // 0x1e410c: 0x71182b  sltu        $v1, $v1, $s1
    ctx->pc = 0x1e410cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_1e4110:
    // 0x1e4110: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x1e4110u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1e4114:
    // 0x1e4114: 0x16000068  bnez        $s0, . + 4 + (0x68 << 2)
label_1e4118:
    if (ctx->pc == 0x1E4118u) {
        ctx->pc = 0x1E411Cu;
        goto label_1e411c;
    }
    ctx->pc = 0x1E4114u;
    {
        const bool branch_taken_0x1e4114 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4114) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E411Cu;
label_1e411c:
    // 0x1e411c: 0x16530014  bne         $s2, $s3, . + 4 + (0x14 << 2)
label_1e4120:
    if (ctx->pc == 0x1E4120u) {
        ctx->pc = 0x1E4120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E411Cu;
        // 0x1e4120: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4124u;
        goto label_1e4124;
    }
    ctx->pc = 0x1E411Cu;
    {
        const bool branch_taken_0x1e411c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x1E4120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E411Cu;
        // 0x1e4120: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e411c) {
            ctx->pc = 0x1E4170u;
            goto label_1e4170;
        }
    }
    ctx->pc = 0x1E4124u;
label_1e4124:
    // 0x1e4124: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x1e4124u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1e4128:
    // 0x1e4128: 0x27c59ae0  addiu       $a1, $fp, -0x6520
    ctx->pc = 0x1e4128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294941408));
label_1e412c:
    // 0x1e412c: 0xc1ff91c  jal         func_7FE470
label_1e4130:
    if (ctx->pc == 0x1E4130u) {
        ctx->pc = 0x1E4130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E412Cu;
        // 0x1e4130: 0x27a60066  addiu       $a2, $sp, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 102));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4134u;
        goto label_1e4134;
    }
    ctx->pc = 0x1E412Cu;
    SET_GPR_U32(ctx, 31, 0x1E4134u);
    ctx->pc = 0x1E4130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E412Cu;
    // 0x1e4130: 0x27a60066  addiu       $a2, $sp, 0x66 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E412Cu, 0x1E4134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4134u;
label_1e4134:
    // 0x1e4134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4138:
    // 0x1e4138: 0x1600005f  bnez        $s0, . + 4 + (0x5F << 2)
label_1e413c:
    if (ctx->pc == 0x1E413Cu) {
        ctx->pc = 0x1E413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4138u;
        // 0x1e413c: 0x97a20066  lhu         $v0, 0x66($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 102)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4140u;
        goto label_1e4140;
    }
    ctx->pc = 0x1E4138u;
    {
        const bool branch_taken_0x1e4138 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4138u;
        // 0x1e413c: 0x97a20066  lhu         $v0, 0x66($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 102)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4138) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E4140u;
label_1e4140:
    // 0x1e4140: 0x2c420037  sltiu       $v0, $v0, 0x37
    ctx->pc = 0x1e4140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
label_1e4144:
    // 0x1e4144: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_1e4148:
    if (ctx->pc == 0x1E4148u) {
        ctx->pc = 0x1E4148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4144u;
        // 0x1e4148: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E414Cu;
        goto label_1e414c;
    }
    ctx->pc = 0x1E4144u;
    {
        const bool branch_taken_0x1e4144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4144u;
        // 0x1e4148: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4144) {
            ctx->pc = 0x1E4168u;
            goto label_1e4168;
        }
    }
    ctx->pc = 0x1E414Cu;
label_1e414c:
    // 0x1e414c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e414cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4150:
    // 0x1e4150: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e4150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4154:
    // 0x1e4154: 0xc1915b8  jal         func_6456E0
label_1e4158:
    if (ctx->pc == 0x1E4158u) {
        ctx->pc = 0x1E4158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4154u;
        // 0x1e4158: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E415Cu;
        goto label_1e415c;
    }
    ctx->pc = 0x1E4154u;
    SET_GPR_U32(ctx, 31, 0x1E415Cu);
    ctx->pc = 0x1E4158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4154u;
    // 0x1e4158: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6456E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6456E0u, 0x1E4154u, 0x1E415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E415Cu;
label_1e415c:
    // 0x1e415c: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x1e415cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_1e4160:
    // 0x1e4160: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4164:
    // 0x1e4164: 0x3900a  movz        $s2, $zero, $v1
    ctx->pc = 0x1e4164u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1e4168:
    // 0x1e4168: 0x16000053  bnez        $s0, . + 4 + (0x53 << 2)
label_1e416c:
    if (ctx->pc == 0x1E416Cu) {
        ctx->pc = 0x1E4170u;
        goto label_1e4170;
    }
    ctx->pc = 0x1E4168u;
    {
        const bool branch_taken_0x1e4168 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4168) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E4170u;
label_1e4170:
    // 0x1e4170: 0x1653004f  bne         $s2, $s3, . + 4 + (0x4F << 2)
label_1e4174:
    if (ctx->pc == 0x1E4174u) {
        ctx->pc = 0x1E4174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4170u;
        // 0x1e4174: 0x8fa70074  lw          $a3, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4178u;
        goto label_1e4178;
    }
    ctx->pc = 0x1E4170u;
    {
        const bool branch_taken_0x1e4170 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x1E4174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4170u;
        // 0x1e4174: 0x8fa70074  lw          $a3, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4170) {
            ctx->pc = 0x1E42B0u;
            goto label_1e42b0;
        }
    }
    ctx->pc = 0x1E4178u;
label_1e4178:
    // 0x1e4178: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e4178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e417c:
    // 0x1e417c: 0x26a5a758  addiu       $a1, $s5, -0x58A8
    ctx->pc = 0x1e417cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294944600));
label_1e4180:
    // 0x1e4180: 0xc1ff91c  jal         func_7FE470
label_1e4184:
    if (ctx->pc == 0x1E4184u) {
        ctx->pc = 0x1E4184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4180u;
        // 0x1e4184: 0x27a60068  addiu       $a2, $sp, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4188u;
        goto label_1e4188;
    }
    ctx->pc = 0x1E4180u;
    SET_GPR_U32(ctx, 31, 0x1E4188u);
    ctx->pc = 0x1E4184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4180u;
    // 0x1e4184: 0x27a60068  addiu       $a2, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E4180u, 0x1E4188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4188u;
label_1e4188:
    // 0x1e4188: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e418c:
    // 0x1e418c: 0x1600004a  bnez        $s0, . + 4 + (0x4A << 2)
label_1e4190:
    if (ctx->pc == 0x1E4190u) {
        ctx->pc = 0x1E4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E418Cu;
        // 0x1e4190: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4194u;
        goto label_1e4194;
    }
    ctx->pc = 0x1E418Cu;
    {
        const bool branch_taken_0x1e418c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E418Cu;
        // 0x1e4190: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e418c) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E4194u;
label_1e4194:
    // 0x1e4194: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x1e4194u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1e4198:
    // 0x1e4198: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x1e4198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1e419c:
    // 0x1e419c: 0x8fa6008c  lw          $a2, 0x8C($sp)
    ctx->pc = 0x1e419cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_1e41a0:
    // 0x1e41a0: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x1e41a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_1e41a4:
    // 0x1e41a4: 0xc0720d8  jal         func_1C8360
label_1e41a8:
    if (ctx->pc == 0x1E41A8u) {
        ctx->pc = 0x1E41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41A4u;
        // 0x1e41a8: 0x8fa80094  lw          $t0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E41ACu;
        goto label_1e41ac;
    }
    ctx->pc = 0x1E41A4u;
    SET_GPR_U32(ctx, 31, 0x1E41ACu);
    ctx->pc = 0x1E41A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E41A4u;
    // 0x1e41a8: 0x8fa80094  lw          $t0, 0x94($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8360u, 0x1E41A4u, 0x1E41ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E41ACu;
label_1e41ac:
    // 0x1e41ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e41acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e41b0:
    // 0x1e41b0: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
label_1e41b4:
    if (ctx->pc == 0x1E41B4u) {
        ctx->pc = 0x1E41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41B0u;
        // 0x1e41b4: 0x93a30064  lbu         $v1, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E41B8u;
        goto label_1e41b8;
    }
    ctx->pc = 0x1E41B0u;
    {
        const bool branch_taken_0x1e41b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41B0u;
        // 0x1e41b4: 0x93a30064  lbu         $v1, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e41b0) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E41B8u;
label_1e41b8:
    // 0x1e41b8: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
label_1e41bc:
    if (ctx->pc == 0x1E41BCu) {
        ctx->pc = 0x1E41BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41B8u;
        // 0x1e41bc: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E41C0u;
        goto label_1e41c0;
    }
    ctx->pc = 0x1E41B8u;
    {
        const bool branch_taken_0x1e41b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E41BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41B8u;
        // 0x1e41bc: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e41b8) {
            ctx->pc = 0x1E41F4u;
            goto label_1e41f4;
        }
    }
    ctx->pc = 0x1E41C0u;
label_1e41c0:
    // 0x1e41c0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1e41c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_1e41c4:
    // 0x1e41c4: 0x8fa8007c  lw          $t0, 0x7C($sp)
    ctx->pc = 0x1e41c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_1e41c8:
    // 0x1e41c8: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x1e41c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_1e41cc:
    // 0x1e41cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e41ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e41d0:
    // 0x1e41d0: 0xc083b54  jal         func_20ED50
label_1e41d4:
    if (ctx->pc == 0x1E41D4u) {
        ctx->pc = 0x1E41D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41D0u;
        // 0x1e41d4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E41D8u;
        goto label_1e41d8;
    }
    ctx->pc = 0x1E41D0u;
    SET_GPR_U32(ctx, 31, 0x1E41D8u);
    ctx->pc = 0x1E41D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E41D0u;
    // 0x1e41d4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1E41D0u, 0x1E41D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E41D8u;
label_1e41d8:
    // 0x1e41d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e41d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e41dc:
    // 0x1e41dc: 0x16000036  bnez        $s0, . + 4 + (0x36 << 2)
label_1e41e0:
    if (ctx->pc == 0x1E41E0u) {
        ctx->pc = 0x1E41E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41DCu;
        // 0x1e41e0: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E41E4u;
        goto label_1e41e4;
    }
    ctx->pc = 0x1E41DCu;
    {
        const bool branch_taken_0x1e41dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E41E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41DCu;
        // 0x1e41e0: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e41dc) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E41E4u;
label_1e41e4:
    // 0x1e41e4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1e41e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_1e41e8:
    // 0x1e41e8: 0x8fa8007c  lw          $t0, 0x7C($sp)
    ctx->pc = 0x1e41e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_1e41ec:
    // 0x1e41ec: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1e41f0:
    if (ctx->pc == 0x1E41F0u) {
        ctx->pc = 0x1E41F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41ECu;
        // 0x1e41f0: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E41F4u;
        goto label_1e41f4;
    }
    ctx->pc = 0x1E41ECu;
    {
        const bool branch_taken_0x1e41ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E41F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41ECu;
        // 0x1e41f0: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e41ec) {
            ctx->pc = 0x1E426Cu;
            goto label_1e426c;
        }
    }
    ctx->pc = 0x1E41F4u;
label_1e41f4:
    // 0x1e41f4: 0x1472000f  bne         $v1, $s2, . + 4 + (0xF << 2)
label_1e41f8:
    if (ctx->pc == 0x1E41F8u) {
        ctx->pc = 0x1E41F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41F4u;
        // 0x1e41f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E41FCu;
        goto label_1e41fc;
    }
    ctx->pc = 0x1E41F4u;
    {
        const bool branch_taken_0x1e41f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x1E41F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41F4u;
        // 0x1e41f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e41f4) {
            ctx->pc = 0x1E4234u;
            goto label_1e4234;
        }
    }
    ctx->pc = 0x1E41FCu;
label_1e41fc:
    // 0x1e41fc: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x1e41fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1e4200:
    // 0x1e4200: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1e4200u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_1e4204:
    // 0x1e4204: 0x8fa8007c  lw          $t0, 0x7C($sp)
    ctx->pc = 0x1e4204u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_1e4208:
    // 0x1e4208: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x1e4208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1e420c:
    // 0x1e420c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e420cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e4210:
    // 0x1e4210: 0xc083b54  jal         func_20ED50
label_1e4214:
    if (ctx->pc == 0x1E4214u) {
        ctx->pc = 0x1E4214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4210u;
        // 0x1e4214: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4218u;
        goto label_1e4218;
    }
    ctx->pc = 0x1E4210u;
    SET_GPR_U32(ctx, 31, 0x1E4218u);
    ctx->pc = 0x1E4214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4210u;
    // 0x1e4214: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1E4210u, 0x1E4218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4218u;
label_1e4218:
    // 0x1e4218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e421c:
    // 0x1e421c: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
label_1e4220:
    if (ctx->pc == 0x1E4220u) {
        ctx->pc = 0x1E4220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E421Cu;
        // 0x1e4220: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4224u;
        goto label_1e4224;
    }
    ctx->pc = 0x1E421Cu;
    {
        const bool branch_taken_0x1e421c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E421Cu;
        // 0x1e4220: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e421c) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E4224u;
label_1e4224:
    // 0x1e4224: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1e4224u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_1e4228:
    // 0x1e4228: 0x8fa8007c  lw          $t0, 0x7C($sp)
    ctx->pc = 0x1e4228u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_1e422c:
    // 0x1e422c: 0x1000000f  b           . + 4 + (0xF << 2)
label_1e4230:
    if (ctx->pc == 0x1E4230u) {
        ctx->pc = 0x1E4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E422Cu;
        // 0x1e4230: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4234u;
        goto label_1e4234;
    }
    ctx->pc = 0x1E422Cu;
    {
        const bool branch_taken_0x1e422c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E422Cu;
        // 0x1e4230: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e422c) {
            ctx->pc = 0x1E426Cu;
            goto label_1e426c;
        }
    }
    ctx->pc = 0x1E4234u;
label_1e4234:
    // 0x1e4234: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_1e4238:
    if (ctx->pc == 0x1E4238u) {
        ctx->pc = 0x1E4238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4234u;
        // 0x1e4238: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E423Cu;
        goto label_1e423c;
    }
    ctx->pc = 0x1E4234u;
    {
        const bool branch_taken_0x1e4234 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E4238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4234u;
        // 0x1e4238: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4234) {
            ctx->pc = 0x1E427Cu;
            goto label_1e427c;
        }
    }
    ctx->pc = 0x1E423Cu;
label_1e423c:
    // 0x1e423c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1e423cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_1e4240:
    // 0x1e4240: 0x8fa8007c  lw          $t0, 0x7C($sp)
    ctx->pc = 0x1e4240u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_1e4244:
    // 0x1e4244: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x1e4244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_1e4248:
    // 0x1e4248: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e4248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e424c:
    // 0x1e424c: 0xc083b54  jal         func_20ED50
label_1e4250:
    if (ctx->pc == 0x1E4250u) {
        ctx->pc = 0x1E4250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E424Cu;
        // 0x1e4250: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4254u;
        goto label_1e4254;
    }
    ctx->pc = 0x1E424Cu;
    SET_GPR_U32(ctx, 31, 0x1E4254u);
    ctx->pc = 0x1E4250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E424Cu;
    // 0x1e4250: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1E424Cu, 0x1E4254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4254u;
label_1e4254:
    // 0x1e4254: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4258:
    // 0x1e4258: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
label_1e425c:
    if (ctx->pc == 0x1E425Cu) {
        ctx->pc = 0x1E425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4258u;
        // 0x1e425c: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4260u;
        goto label_1e4260;
    }
    ctx->pc = 0x1E4258u;
    {
        const bool branch_taken_0x1e4258 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4258u;
        // 0x1e425c: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4258) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E4260u;
label_1e4260:
    // 0x1e4260: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1e4260u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_1e4264:
    // 0x1e4264: 0x8fa8007c  lw          $t0, 0x7C($sp)
    ctx->pc = 0x1e4264u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_1e4268:
    // 0x1e4268: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x1e4268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_1e426c:
    // 0x1e426c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1e426cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e4270:
    // 0x1e4270: 0xc083b54  jal         func_20ED50
label_1e4274:
    if (ctx->pc == 0x1E4274u) {
        ctx->pc = 0x1E4274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4270u;
        // 0x1e4274: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4278u;
        goto label_1e4278;
    }
    ctx->pc = 0x1E4270u;
    SET_GPR_U32(ctx, 31, 0x1E4278u);
    ctx->pc = 0x1E4274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4270u;
    // 0x1e4274: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1E4270u, 0x1E4278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4278u;
label_1e4278:
    // 0x1e4278: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e427c:
    // 0x1e427c: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
label_1e4280:
    if (ctx->pc == 0x1E4280u) {
        ctx->pc = 0x1E4280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E427Cu;
        // 0x1e4280: 0x8f82d828  lw          $v0, -0x27D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957096)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4284u;
        goto label_1e4284;
    }
    ctx->pc = 0x1E427Cu;
    {
        const bool branch_taken_0x1e427c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E427Cu;
        // 0x1e4280: 0x8f82d828  lw          $v0, -0x27D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e427c) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E4284u;
label_1e4284:
    // 0x1e4284: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e4288:
    if (ctx->pc == 0x1E4288u) {
        ctx->pc = 0x1E4288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4284u;
        // 0x1e4288: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E428Cu;
        goto label_1e428c;
    }
    ctx->pc = 0x1E4284u;
    {
        const bool branch_taken_0x1e4284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4284u;
        // 0x1e4288: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4284) {
            ctx->pc = 0x1E4298u;
            goto label_1e4298;
        }
    }
    ctx->pc = 0x1E428Cu;
label_1e428c:
    // 0x1e428c: 0x40f809  jalr        $v0
label_1e4290:
    if (ctx->pc == 0x1E4290u) {
        ctx->pc = 0x1E4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E428Cu;
        // 0x1e4290: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4294u;
        goto label_1e4294;
    }
    ctx->pc = 0x1E428Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E4294u);
        ctx->pc = 0x1E4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E428Cu;
        // 0x1e4290: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E428Cu, 0x1E4294u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E4294u;
label_1e4294:
    // 0x1e4294: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4298:
    // 0x1e4298: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_1e429c:
    if (ctx->pc == 0x1E429Cu) {
        ctx->pc = 0x1E429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4298u;
        // 0x1e429c: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E42A0u;
        goto label_1e42a0;
    }
    ctx->pc = 0x1E4298u;
    {
        const bool branch_taken_0x1e4298 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4298u;
        // 0x1e429c: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4298) {
            ctx->pc = 0x1E42B8u;
            goto label_1e42b8;
        }
    }
    ctx->pc = 0x1E42A0u;
label_1e42a0:
    // 0x1e42a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e42a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1e42a4:
    // 0x1e42a4: 0xc19b5a0  jal         func_66D680
label_1e42a8:
    if (ctx->pc == 0x1E42A8u) {
        ctx->pc = 0x1E42A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42A4u;
        // 0x1e42a8: 0xa7a20014  sh          $v0, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E42ACu;
        goto label_1e42ac;
    }
    ctx->pc = 0x1E42A4u;
    SET_GPR_U32(ctx, 31, 0x1E42ACu);
    ctx->pc = 0x1E42A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E42A4u;
    // 0x1e42a8: 0xa7a20014  sh          $v0, 0x14($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1E42A4u, 0x1E42ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E42ACu;
label_1e42ac:
    // 0x1e42ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e42acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e42b0:
    // 0x1e42b0: 0x1200ff45  beqz        $s0, . + 4 + (-0xBB << 2)
label_1e42b4:
    if (ctx->pc == 0x1E42B4u) {
        ctx->pc = 0x1E42B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42B0u;
        // 0x1e42b4: 0x27a20064  addiu       $v0, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E42B8u;
        goto label_1e42b8;
    }
    ctx->pc = 0x1E42B0u;
    {
        const bool branch_taken_0x1e42b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E42B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42B0u;
        // 0x1e42b4: 0x27a20064  addiu       $v0, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e42b0) {
            ctx->pc = 0x1E3FC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e3fc8;
        }
    }
    ctx->pc = 0x1E42B8u;
label_1e42b8:
    // 0x1e42b8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1e42bc:
    if (ctx->pc == 0x1E42BCu) {
        ctx->pc = 0x1E42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42B8u;
        // 0x1e42bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E42C0u;
        goto label_1e42c0;
    }
    ctx->pc = 0x1E42B8u;
    {
        const bool branch_taken_0x1e42b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42B8u;
        // 0x1e42bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e42b8) {
            ctx->pc = 0x1E42DCu;
            goto label_1e42dc;
        }
    }
    ctx->pc = 0x1E42C0u;
label_1e42c0:
    // 0x1e42c0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e42c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1e42c4:
    // 0x1e42c4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1e42c8:
    if (ctx->pc == 0x1E42C8u) {
        ctx->pc = 0x1E42C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42C4u;
        // 0x1e42c8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E42CCu;
        goto label_1e42cc;
    }
    ctx->pc = 0x1E42C4u;
    {
        const bool branch_taken_0x1e42c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E42C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42C4u;
        // 0x1e42c8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e42c4) {
            ctx->pc = 0x1E42DCu;
            goto label_1e42dc;
        }
    }
    ctx->pc = 0x1E42CCu;
label_1e42cc:
    // 0x1e42cc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1e42d0:
    if (ctx->pc == 0x1E42D0u) {
        ctx->pc = 0x1E42D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42CCu;
        // 0x1e42d0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E42D4u;
        goto label_1e42d4;
    }
    ctx->pc = 0x1E42CCu;
    {
        const bool branch_taken_0x1e42cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E42D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42CCu;
        // 0x1e42d0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e42cc) {
            ctx->pc = 0x1E42DCu;
            goto label_1e42dc;
        }
    }
    ctx->pc = 0x1E42D4u;
label_1e42d4:
    // 0x1e42d4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1e42d8:
    if (ctx->pc == 0x1E42D8u) {
        ctx->pc = 0x1E42D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42D4u;
        // 0x1e42d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E42DCu;
        goto label_1e42dc;
    }
    ctx->pc = 0x1E42D4u;
    {
        const bool branch_taken_0x1e42d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E42D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42D4u;
        // 0x1e42d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e42d4) {
            ctx->pc = 0x1E42E4u;
            goto label_1e42e4;
        }
    }
    ctx->pc = 0x1E42DCu;
label_1e42dc:
    // 0x1e42dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e42dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e42e0:
    // 0x1e42e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e42e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e42e4:
    // 0x1e42e4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1e42e8:
    if (ctx->pc == 0x1E42E8u) {
        ctx->pc = 0x1E42E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42E4u;
        // 0x1e42e8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E42ECu;
        goto label_1e42ec;
    }
    ctx->pc = 0x1E42E4u;
    {
        const bool branch_taken_0x1e42e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E42E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42E4u;
        // 0x1e42e8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e42e4) {
            ctx->pc = 0x1E4304u;
            goto label_1e4304;
        }
    }
    ctx->pc = 0x1E42ECu;
label_1e42ec:
    // 0x1e42ec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1e42f0:
    if (ctx->pc == 0x1E42F0u) {
        ctx->pc = 0x1E42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42ECu;
        // 0x1e42f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E42F4u;
        goto label_1e42f4;
    }
    ctx->pc = 0x1E42ECu;
    {
        const bool branch_taken_0x1e42ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42ECu;
        // 0x1e42f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e42ec) {
            ctx->pc = 0x1E4314u;
            goto label_1e4314;
        }
    }
    ctx->pc = 0x1E42F4u;
label_1e42f4:
    // 0x1e42f4: 0xc1ff972  jal         func_7FE5C8
label_1e42f8:
    if (ctx->pc == 0x1E42F8u) {
        ctx->pc = 0x1E42F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42F4u;
        // 0x1e42f8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E42FCu;
        goto label_1e42fc;
    }
    ctx->pc = 0x1E42F4u;
    SET_GPR_U32(ctx, 31, 0x1E42FCu);
    ctx->pc = 0x1E42F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E42F4u;
    // 0x1e42f8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E42F4u, 0x1E42FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E42FCu;
label_1e42fc:
    // 0x1e42fc: 0x10000005  b           . + 4 + (0x5 << 2)
label_1e4300:
    if (ctx->pc == 0x1E4300u) {
        ctx->pc = 0x1E4300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42FCu;
        // 0x1e4300: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4304u;
        goto label_1e4304;
    }
    ctx->pc = 0x1E42FCu;
    {
        const bool branch_taken_0x1e42fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42FCu;
        // 0x1e4300: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e42fc) {
            ctx->pc = 0x1E4314u;
            goto label_1e4314;
        }
    }
    ctx->pc = 0x1E4304u;
label_1e4304:
    // 0x1e4304: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e4308:
    if (ctx->pc == 0x1E4308u) {
        ctx->pc = 0x1E4308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4304u;
        // 0x1e4308: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E430Cu;
        goto label_1e430c;
    }
    ctx->pc = 0x1E4304u;
    {
        const bool branch_taken_0x1e4304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4304u;
        // 0x1e4308: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4304) {
            ctx->pc = 0x1E4318u;
            goto label_1e4318;
        }
    }
    ctx->pc = 0x1E430Cu;
label_1e430c:
    // 0x1e430c: 0xc1ff972  jal         func_7FE5C8
label_1e4310:
    if (ctx->pc == 0x1E4310u) {
        ctx->pc = 0x1E4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E430Cu;
        // 0x1e4310: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4314u;
        goto label_1e4314;
    }
    ctx->pc = 0x1E430Cu;
    SET_GPR_U32(ctx, 31, 0x1E4314u);
    ctx->pc = 0x1E4310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E430Cu;
    // 0x1e4310: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E430Cu, 0x1E4314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4314u;
label_1e4314:
    // 0x1e4314: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e4314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e4318:
    // 0x1e4318: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1e4318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_1e431c:
    // 0x1e431c: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1e431cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_1e4320:
    // 0x1e4320: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1e4320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_1e4324:
    // 0x1e4324: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1e4324u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_1e4328:
    // 0x1e4328: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x1e4328u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1e432c:
    // 0x1e432c: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x1e432cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1e4330:
    // 0x1e4330: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x1e4330u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1e4334:
    // 0x1e4334: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x1e4334u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1e4338:
    // 0x1e4338: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x1e4338u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1e433c:
    // 0x1e433c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1e433cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_1e4340:
    // 0x1e4340: 0x3e00008  jr          $ra
label_1e4344:
    if (ctx->pc == 0x1E4344u) {
        ctx->pc = 0x1E4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4340u;
        // 0x1e4344: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4348u;
        goto label_fallthrough_0x1e4340;
    }
    ctx->pc = 0x1E4340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4340u;
        // 0x1e4344: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e4340:
    ctx->pc = 0x1E4348u;
}
