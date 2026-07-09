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

// Function: sub_001C4018
// Address: 0x1c4018 - 0x1c4398
void sub_001C4018_0x1c4018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4018_0x1c4018");
#endif

    switch (ctx->pc) {
        case 0x1c4018u: goto label_1c4018;
        case 0x1c401cu: goto label_1c401c;
        case 0x1c4020u: goto label_1c4020;
        case 0x1c4024u: goto label_1c4024;
        case 0x1c4028u: goto label_1c4028;
        case 0x1c402cu: goto label_1c402c;
        case 0x1c4030u: goto label_1c4030;
        case 0x1c4034u: goto label_1c4034;
        case 0x1c4038u: goto label_1c4038;
        case 0x1c403cu: goto label_1c403c;
        case 0x1c4040u: goto label_1c4040;
        case 0x1c4044u: goto label_1c4044;
        case 0x1c4048u: goto label_1c4048;
        case 0x1c404cu: goto label_1c404c;
        case 0x1c4050u: goto label_1c4050;
        case 0x1c4054u: goto label_1c4054;
        case 0x1c4058u: goto label_1c4058;
        case 0x1c405cu: goto label_1c405c;
        case 0x1c4060u: goto label_1c4060;
        case 0x1c4064u: goto label_1c4064;
        case 0x1c4068u: goto label_1c4068;
        case 0x1c406cu: goto label_1c406c;
        case 0x1c4070u: goto label_1c4070;
        case 0x1c4074u: goto label_1c4074;
        case 0x1c4078u: goto label_1c4078;
        case 0x1c407cu: goto label_1c407c;
        case 0x1c4080u: goto label_1c4080;
        case 0x1c4084u: goto label_1c4084;
        case 0x1c4088u: goto label_1c4088;
        case 0x1c408cu: goto label_1c408c;
        case 0x1c4090u: goto label_1c4090;
        case 0x1c4094u: goto label_1c4094;
        case 0x1c4098u: goto label_1c4098;
        case 0x1c409cu: goto label_1c409c;
        case 0x1c40a0u: goto label_1c40a0;
        case 0x1c40a4u: goto label_1c40a4;
        case 0x1c40a8u: goto label_1c40a8;
        case 0x1c40acu: goto label_1c40ac;
        case 0x1c40b0u: goto label_1c40b0;
        case 0x1c40b4u: goto label_1c40b4;
        case 0x1c40b8u: goto label_1c40b8;
        case 0x1c40bcu: goto label_1c40bc;
        case 0x1c40c0u: goto label_1c40c0;
        case 0x1c40c4u: goto label_1c40c4;
        case 0x1c40c8u: goto label_1c40c8;
        case 0x1c40ccu: goto label_1c40cc;
        case 0x1c40d0u: goto label_1c40d0;
        case 0x1c40d4u: goto label_1c40d4;
        case 0x1c40d8u: goto label_1c40d8;
        case 0x1c40dcu: goto label_1c40dc;
        case 0x1c40e0u: goto label_1c40e0;
        case 0x1c40e4u: goto label_1c40e4;
        case 0x1c40e8u: goto label_1c40e8;
        case 0x1c40ecu: goto label_1c40ec;
        case 0x1c40f0u: goto label_1c40f0;
        case 0x1c40f4u: goto label_1c40f4;
        case 0x1c40f8u: goto label_1c40f8;
        case 0x1c40fcu: goto label_1c40fc;
        case 0x1c4100u: goto label_1c4100;
        case 0x1c4104u: goto label_1c4104;
        case 0x1c4108u: goto label_1c4108;
        case 0x1c410cu: goto label_1c410c;
        case 0x1c4110u: goto label_1c4110;
        case 0x1c4114u: goto label_1c4114;
        case 0x1c4118u: goto label_1c4118;
        case 0x1c411cu: goto label_1c411c;
        case 0x1c4120u: goto label_1c4120;
        case 0x1c4124u: goto label_1c4124;
        case 0x1c4128u: goto label_1c4128;
        case 0x1c412cu: goto label_1c412c;
        case 0x1c4130u: goto label_1c4130;
        case 0x1c4134u: goto label_1c4134;
        case 0x1c4138u: goto label_1c4138;
        case 0x1c413cu: goto label_1c413c;
        case 0x1c4140u: goto label_1c4140;
        case 0x1c4144u: goto label_1c4144;
        case 0x1c4148u: goto label_1c4148;
        case 0x1c414cu: goto label_1c414c;
        case 0x1c4150u: goto label_1c4150;
        case 0x1c4154u: goto label_1c4154;
        case 0x1c4158u: goto label_1c4158;
        case 0x1c415cu: goto label_1c415c;
        case 0x1c4160u: goto label_1c4160;
        case 0x1c4164u: goto label_1c4164;
        case 0x1c4168u: goto label_1c4168;
        case 0x1c416cu: goto label_1c416c;
        case 0x1c4170u: goto label_1c4170;
        case 0x1c4174u: goto label_1c4174;
        case 0x1c4178u: goto label_1c4178;
        case 0x1c417cu: goto label_1c417c;
        case 0x1c4180u: goto label_1c4180;
        case 0x1c4184u: goto label_1c4184;
        case 0x1c4188u: goto label_1c4188;
        case 0x1c418cu: goto label_1c418c;
        case 0x1c4190u: goto label_1c4190;
        case 0x1c4194u: goto label_1c4194;
        case 0x1c4198u: goto label_1c4198;
        case 0x1c419cu: goto label_1c419c;
        case 0x1c41a0u: goto label_1c41a0;
        case 0x1c41a4u: goto label_1c41a4;
        case 0x1c41a8u: goto label_1c41a8;
        case 0x1c41acu: goto label_1c41ac;
        case 0x1c41b0u: goto label_1c41b0;
        case 0x1c41b4u: goto label_1c41b4;
        case 0x1c41b8u: goto label_1c41b8;
        case 0x1c41bcu: goto label_1c41bc;
        case 0x1c41c0u: goto label_1c41c0;
        case 0x1c41c4u: goto label_1c41c4;
        case 0x1c41c8u: goto label_1c41c8;
        case 0x1c41ccu: goto label_1c41cc;
        case 0x1c41d0u: goto label_1c41d0;
        case 0x1c41d4u: goto label_1c41d4;
        case 0x1c41d8u: goto label_1c41d8;
        case 0x1c41dcu: goto label_1c41dc;
        case 0x1c41e0u: goto label_1c41e0;
        case 0x1c41e4u: goto label_1c41e4;
        case 0x1c41e8u: goto label_1c41e8;
        case 0x1c41ecu: goto label_1c41ec;
        case 0x1c41f0u: goto label_1c41f0;
        case 0x1c41f4u: goto label_1c41f4;
        case 0x1c41f8u: goto label_1c41f8;
        case 0x1c41fcu: goto label_1c41fc;
        case 0x1c4200u: goto label_1c4200;
        case 0x1c4204u: goto label_1c4204;
        case 0x1c4208u: goto label_1c4208;
        case 0x1c420cu: goto label_1c420c;
        case 0x1c4210u: goto label_1c4210;
        case 0x1c4214u: goto label_1c4214;
        case 0x1c4218u: goto label_1c4218;
        case 0x1c421cu: goto label_1c421c;
        case 0x1c4220u: goto label_1c4220;
        case 0x1c4224u: goto label_1c4224;
        case 0x1c4228u: goto label_1c4228;
        case 0x1c422cu: goto label_1c422c;
        case 0x1c4230u: goto label_1c4230;
        case 0x1c4234u: goto label_1c4234;
        case 0x1c4238u: goto label_1c4238;
        case 0x1c423cu: goto label_1c423c;
        case 0x1c4240u: goto label_1c4240;
        case 0x1c4244u: goto label_1c4244;
        case 0x1c4248u: goto label_1c4248;
        case 0x1c424cu: goto label_1c424c;
        case 0x1c4250u: goto label_1c4250;
        case 0x1c4254u: goto label_1c4254;
        case 0x1c4258u: goto label_1c4258;
        case 0x1c425cu: goto label_1c425c;
        case 0x1c4260u: goto label_1c4260;
        case 0x1c4264u: goto label_1c4264;
        case 0x1c4268u: goto label_1c4268;
        case 0x1c426cu: goto label_1c426c;
        case 0x1c4270u: goto label_1c4270;
        case 0x1c4274u: goto label_1c4274;
        case 0x1c4278u: goto label_1c4278;
        case 0x1c427cu: goto label_1c427c;
        case 0x1c4280u: goto label_1c4280;
        case 0x1c4284u: goto label_1c4284;
        case 0x1c4288u: goto label_1c4288;
        case 0x1c428cu: goto label_1c428c;
        case 0x1c4290u: goto label_1c4290;
        case 0x1c4294u: goto label_1c4294;
        case 0x1c4298u: goto label_1c4298;
        case 0x1c429cu: goto label_1c429c;
        case 0x1c42a0u: goto label_1c42a0;
        case 0x1c42a4u: goto label_1c42a4;
        case 0x1c42a8u: goto label_1c42a8;
        case 0x1c42acu: goto label_1c42ac;
        case 0x1c42b0u: goto label_1c42b0;
        case 0x1c42b4u: goto label_1c42b4;
        case 0x1c42b8u: goto label_1c42b8;
        case 0x1c42bcu: goto label_1c42bc;
        case 0x1c42c0u: goto label_1c42c0;
        case 0x1c42c4u: goto label_1c42c4;
        case 0x1c42c8u: goto label_1c42c8;
        case 0x1c42ccu: goto label_1c42cc;
        case 0x1c42d0u: goto label_1c42d0;
        case 0x1c42d4u: goto label_1c42d4;
        case 0x1c42d8u: goto label_1c42d8;
        case 0x1c42dcu: goto label_1c42dc;
        case 0x1c42e0u: goto label_1c42e0;
        case 0x1c42e4u: goto label_1c42e4;
        case 0x1c42e8u: goto label_1c42e8;
        case 0x1c42ecu: goto label_1c42ec;
        case 0x1c42f0u: goto label_1c42f0;
        case 0x1c42f4u: goto label_1c42f4;
        case 0x1c42f8u: goto label_1c42f8;
        case 0x1c42fcu: goto label_1c42fc;
        case 0x1c4300u: goto label_1c4300;
        case 0x1c4304u: goto label_1c4304;
        case 0x1c4308u: goto label_1c4308;
        case 0x1c430cu: goto label_1c430c;
        case 0x1c4310u: goto label_1c4310;
        case 0x1c4314u: goto label_1c4314;
        case 0x1c4318u: goto label_1c4318;
        case 0x1c431cu: goto label_1c431c;
        case 0x1c4320u: goto label_1c4320;
        case 0x1c4324u: goto label_1c4324;
        case 0x1c4328u: goto label_1c4328;
        case 0x1c432cu: goto label_1c432c;
        case 0x1c4330u: goto label_1c4330;
        case 0x1c4334u: goto label_1c4334;
        case 0x1c4338u: goto label_1c4338;
        case 0x1c433cu: goto label_1c433c;
        case 0x1c4340u: goto label_1c4340;
        case 0x1c4344u: goto label_1c4344;
        case 0x1c4348u: goto label_1c4348;
        case 0x1c434cu: goto label_1c434c;
        case 0x1c4350u: goto label_1c4350;
        case 0x1c4354u: goto label_1c4354;
        case 0x1c4358u: goto label_1c4358;
        case 0x1c435cu: goto label_1c435c;
        case 0x1c4360u: goto label_1c4360;
        case 0x1c4364u: goto label_1c4364;
        case 0x1c4368u: goto label_1c4368;
        case 0x1c436cu: goto label_1c436c;
        case 0x1c4370u: goto label_1c4370;
        case 0x1c4374u: goto label_1c4374;
        case 0x1c4378u: goto label_1c4378;
        case 0x1c437cu: goto label_1c437c;
        case 0x1c4380u: goto label_1c4380;
        case 0x1c4384u: goto label_1c4384;
        case 0x1c4388u: goto label_1c4388;
        case 0x1c438cu: goto label_1c438c;
        case 0x1c4390u: goto label_1c4390;
        case 0x1c4394u: goto label_1c4394;
        default: break;
    }

    ctx->pc = 0x1c4018u;

label_1c4018:
    // 0x1c4018: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1c4018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_1c401c:
    // 0x1c401c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c401cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1c4020:
    // 0x1c4020: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1c4020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_1c4024:
    // 0x1c4024: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c4024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1c4028:
    // 0x1c4028: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c4028u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c402c:
    // 0x1c402c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c402cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c4030:
    // 0x1c4030: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1c4030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_1c4034:
    // 0x1c4034: 0x24a51b58  addiu       $a1, $a1, 0x1B58
    ctx->pc = 0x1c4034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7000));
label_1c4038:
    // 0x1c4038: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1c4038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_1c403c:
    // 0x1c403c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c403cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c4040:
    // 0x1c4040: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1c4040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_1c4044:
    // 0x1c4044: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1c4044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c4048:
    // 0x1c4048: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1c4048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_1c404c:
    // 0x1c404c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c404cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c4050:
    // 0x1c4050: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1c4050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_1c4054:
    // 0x1c4054: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c4054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c4058:
    // 0x1c4058: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1c4058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_1c405c:
    // 0x1c405c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1c405cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_1c4060:
    // 0x1c4060: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x1c4060u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
label_1c4064:
    // 0x1c4064: 0xc1ff91c  jal         func_7FE470
label_1c4068:
    if (ctx->pc == 0x1C4068u) {
        ctx->pc = 0x1C4068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4064u;
        // 0x1c4068: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C406Cu;
        goto label_1c406c;
    }
    ctx->pc = 0x1C4064u;
    SET_GPR_U32(ctx, 31, 0x1C406Cu);
    ctx->pc = 0x1C4068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4064u;
    // 0x1c4068: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C4064u, 0x1C406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C406Cu;
label_1c406c:
    // 0x1c406c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c406cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4070:
    // 0x1c4070: 0x160000aa  bnez        $s0, . + 4 + (0xAA << 2)
label_1c4074:
    if (ctx->pc == 0x1C4074u) {
        ctx->pc = 0x1C4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4070u;
        // 0x1c4074: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4078u;
        goto label_1c4078;
    }
    ctx->pc = 0x1C4070u;
    {
        const bool branch_taken_0x1c4070 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4070u;
        // 0x1c4074: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4070) {
            ctx->pc = 0x1C431Cu;
            goto label_1c431c;
        }
    }
    ctx->pc = 0x1C4078u;
label_1c4078:
    // 0x1c4078: 0x27a20054  addiu       $v0, $sp, 0x54
    ctx->pc = 0x1c4078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_1c407c:
    // 0x1c407c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c407cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c4080:
    // 0x1c4080: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c4080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1c4084:
    // 0x1c4084: 0x24a51bb0  addiu       $a1, $a1, 0x1BB0
    ctx->pc = 0x1c4084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7088));
label_1c4088:
    // 0x1c4088: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c408c:
    // 0x1c408c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1c408cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c4090:
    // 0x1c4090: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1c4090u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1c4094:
    // 0x1c4094: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x1c4094u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_1c4098:
    // 0x1c4098: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x1c4098u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_1c409c:
    // 0x1c409c: 0x27aa004c  addiu       $t2, $sp, 0x4C
    ctx->pc = 0x1c409cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
label_1c40a0:
    // 0x1c40a0: 0xc1ff91c  jal         func_7FE470
label_1c40a4:
    if (ctx->pc == 0x1C40A4u) {
        ctx->pc = 0x1C40A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C40A0u;
        // 0x1c40a4: 0x27ab0050  addiu       $t3, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C40A8u;
        goto label_1c40a8;
    }
    ctx->pc = 0x1C40A0u;
    SET_GPR_U32(ctx, 31, 0x1C40A8u);
    ctx->pc = 0x1C40A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C40A0u;
    // 0x1c40a4: 0x27ab0050  addiu       $t3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C40A0u, 0x1C40A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C40A8u;
label_1c40a8:
    // 0x1c40a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c40a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c40ac:
    // 0x1c40ac: 0x1600009b  bnez        $s0, . + 4 + (0x9B << 2)
label_1c40b0:
    if (ctx->pc == 0x1C40B0u) {
        ctx->pc = 0x1C40B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C40ACu;
        // 0x1c40b0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C40B4u;
        goto label_1c40b4;
    }
    ctx->pc = 0x1C40ACu;
    {
        const bool branch_taken_0x1c40ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C40B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C40ACu;
        // 0x1c40b0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c40ac) {
            ctx->pc = 0x1C431Cu;
            goto label_1c431c;
        }
    }
    ctx->pc = 0x1C40B4u;
label_1c40b4:
    // 0x1c40b4: 0xc194700  jal         func_651C00
label_1c40b8:
    if (ctx->pc == 0x1C40B8u) {
        ctx->pc = 0x1C40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C40B4u;
        // 0x1c40b8: 0x97a40040  lhu         $a0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C40BCu;
        goto label_1c40bc;
    }
    ctx->pc = 0x1C40B4u;
    SET_GPR_U32(ctx, 31, 0x1C40BCu);
    ctx->pc = 0x1C40B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C40B4u;
    // 0x1c40b8: 0x97a40040  lhu         $a0, 0x40($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1C40B4u, 0x1C40BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C40BCu;
label_1c40bc:
    // 0x1c40bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c40bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c40c0:
    // 0x1c40c0: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x1c40c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1c40c4:
    // 0x1c40c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c40c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c40c8:
    // 0x1c40c8: 0x8fa90048  lw          $t1, 0x48($sp)
    ctx->pc = 0x1c40c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1c40cc:
    // 0x1c40cc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c40ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c40d0:
    // 0x1c40d0: 0x8faa004c  lw          $t2, 0x4C($sp)
    ctx->pc = 0x1c40d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1c40d4:
    // 0x1c40d4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c40d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1c40d8:
    // 0x1c40d8: 0x24a51c28  addiu       $a1, $a1, 0x1C28
    ctx->pc = 0x1c40d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7208));
label_1c40dc:
    // 0x1c40dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c40dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c40e0:
    // 0x1c40e0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c40e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c40e4:
    // 0x1c40e4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1c40e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c40e8:
    // 0x1c40e8: 0xc1ff91c  jal         func_7FE470
label_1c40ec:
    if (ctx->pc == 0x1C40ECu) {
        ctx->pc = 0x1C40ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C40E8u;
        // 0x1c40ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C40F0u;
        goto label_1c40f0;
    }
    ctx->pc = 0x1C40E8u;
    SET_GPR_U32(ctx, 31, 0x1C40F0u);
    ctx->pc = 0x1C40ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C40E8u;
    // 0x1c40ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C40E8u, 0x1C40F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C40F0u;
label_1c40f0:
    // 0x1c40f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c40f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c40f4:
    // 0x1c40f4: 0x16000089  bnez        $s0, . + 4 + (0x89 << 2)
label_1c40f8:
    if (ctx->pc == 0x1C40F8u) {
        ctx->pc = 0x1C40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C40F4u;
        // 0x1c40f8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C40FCu;
        goto label_1c40fc;
    }
    ctx->pc = 0x1C40F4u;
    {
        const bool branch_taken_0x1c40f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C40F4u;
        // 0x1c40f8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c40f4) {
            ctx->pc = 0x1C431Cu;
            goto label_1c431c;
        }
    }
    ctx->pc = 0x1C40FCu;
label_1c40fc:
    // 0x1c40fc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c40fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c4100:
    // 0x1c4100: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c4104:
    // 0x1c4104: 0x24a51ca8  addiu       $a1, $a1, 0x1CA8
    ctx->pc = 0x1c4104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7336));
label_1c4108:
    // 0x1c4108: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x1c4108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_1c410c:
    // 0x1c410c: 0xc1ff91c  jal         func_7FE470
label_1c4110:
    if (ctx->pc == 0x1C4110u) {
        ctx->pc = 0x1C4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C410Cu;
        // 0x1c4110: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4114u;
        goto label_1c4114;
    }
    ctx->pc = 0x1C410Cu;
    SET_GPR_U32(ctx, 31, 0x1C4114u);
    ctx->pc = 0x1C4110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C410Cu;
    // 0x1c4110: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C410Cu, 0x1C4114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4114u;
label_1c4114:
    // 0x1c4114: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4114u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4118:
    // 0x1c4118: 0x16000080  bnez        $s0, . + 4 + (0x80 << 2)
label_1c411c:
    if (ctx->pc == 0x1C411Cu) {
        ctx->pc = 0x1C411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4118u;
        // 0x1c411c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4120u;
        goto label_1c4120;
    }
    ctx->pc = 0x1C4118u;
    {
        const bool branch_taken_0x1c4118 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4118u;
        // 0x1c411c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4118) {
            ctx->pc = 0x1C431Cu;
            goto label_1c431c;
        }
    }
    ctx->pc = 0x1C4120u;
label_1c4120:
    // 0x1c4120: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1c4120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1c4124:
    // 0x1c4124: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1c4124u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c4128:
    // 0x1c4128: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x1c4128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1c412c:
    // 0x1c412c: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x1c412cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1c4130:
    // 0x1c4130: 0xc067cb8  jal         func_19F2E0
label_1c4134:
    if (ctx->pc == 0x1C4134u) {
        ctx->pc = 0x1C4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4130u;
        // 0x1c4134: 0x8fa80058  lw          $t0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4138u;
        goto label_1c4138;
    }
    ctx->pc = 0x1C4130u;
    SET_GPR_U32(ctx, 31, 0x1C4138u);
    ctx->pc = 0x1C4134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4130u;
    // 0x1c4134: 0x8fa80058  lw          $t0, 0x58($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x1C4130u, 0x1C4138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4138u;
label_1c4138:
    // 0x1c4138: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1c4138u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c413c:
    // 0x1c413c: 0xc19471a  jal         func_651C68
label_1c4140:
    if (ctx->pc == 0x1C4140u) {
        ctx->pc = 0x1C4140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C413Cu;
        // 0x1c4140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4144u;
        goto label_1c4144;
    }
    ctx->pc = 0x1C413Cu;
    SET_GPR_U32(ctx, 31, 0x1C4144u);
    ctx->pc = 0x1C4140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C413Cu;
    // 0x1c4140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C413Cu, 0x1C4144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4144u;
label_1c4144:
    // 0x1c4144: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c4144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c4148:
    // 0x1c4148: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1c414c:
    if (ctx->pc == 0x1C414Cu) {
        ctx->pc = 0x1C4150u;
        goto label_1c4150;
    }
    ctx->pc = 0x1C4148u;
    {
        const bool branch_taken_0x1c4148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4148) {
            ctx->pc = 0x1C4164u;
            goto label_1c4164;
        }
    }
    ctx->pc = 0x1C4150u;
label_1c4150:
    // 0x1c4150: 0xc19471a  jal         func_651C68
label_1c4154:
    if (ctx->pc == 0x1C4154u) {
        ctx->pc = 0x1C4154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4150u;
        // 0x1c4154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4158u;
        goto label_1c4158;
    }
    ctx->pc = 0x1C4150u;
    SET_GPR_U32(ctx, 31, 0x1C4158u);
    ctx->pc = 0x1C4154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4150u;
    // 0x1c4154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C4150u, 0x1C4158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4158u;
label_1c4158:
    // 0x1c4158: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1c4158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_1c415c:
    // 0x1c415c: 0x1000000f  b           . + 4 + (0xF << 2)
label_1c4160:
    if (ctx->pc == 0x1C4160u) {
        ctx->pc = 0x1C4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C415Cu;
        // 0x1c4160: 0x29600  sll         $s2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4164u;
        goto label_1c4164;
    }
    ctx->pc = 0x1C415Cu;
    {
        const bool branch_taken_0x1c415c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C415Cu;
        // 0x1c4160: 0x29600  sll         $s2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c415c) {
            ctx->pc = 0x1C419Cu;
            goto label_1c419c;
        }
    }
    ctx->pc = 0x1C4164u;
label_1c4164:
    // 0x1c4164: 0xc19471a  jal         func_651C68
label_1c4168:
    if (ctx->pc == 0x1C4168u) {
        ctx->pc = 0x1C4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4164u;
        // 0x1c4168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C416Cu;
        goto label_1c416c;
    }
    ctx->pc = 0x1C4164u;
    SET_GPR_U32(ctx, 31, 0x1C416Cu);
    ctx->pc = 0x1C4168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4164u;
    // 0x1c4168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C4164u, 0x1C416Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C416Cu;
label_1c416c:
    // 0x1c416c: 0xc19471a  jal         func_651C68
label_1c4170:
    if (ctx->pc == 0x1C4170u) {
        ctx->pc = 0x1C4170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C416Cu;
        // 0x1c4170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4174u;
        goto label_1c4174;
    }
    ctx->pc = 0x1C416Cu;
    SET_GPR_U32(ctx, 31, 0x1C4174u);
    ctx->pc = 0x1C4170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C416Cu;
    // 0x1c4170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C416Cu, 0x1C4174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4174u;
label_1c4174:
    // 0x1c4174: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c4174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c4178:
    // 0x1c4178: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x1c4178u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
label_1c417c:
    // 0x1c417c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1c417cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1c4180:
    // 0x1c4180: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x1c4180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
label_1c4184:
    // 0x1c4184: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1c4188:
    if (ctx->pc == 0x1C4188u) {
        ctx->pc = 0x1C4188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4184u;
        // 0x1c4188: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C418Cu;
        goto label_1c418c;
    }
    ctx->pc = 0x1C4184u;
    {
        const bool branch_taken_0x1c4184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4184) {
            ctx->pc = 0x1C4188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4184u;
            // 0x1c4188: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C418Cu;
            goto label_1c418c;
        }
    }
    ctx->pc = 0x1C418Cu;
label_1c418c:
    // 0x1c418c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c418cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c4190:
    // 0x1c4190: 0x2810  mfhi        $a1
    ctx->pc = 0x1c4190u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1c4194:
    // 0x1c4194: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1c4194u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1c4198:
    // 0x1c4198: 0x59600  sll         $s2, $a1, 24
    ctx->pc = 0x1c4198u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_1c419c:
    // 0x1c419c: 0xc19471a  jal         func_651C68
label_1c41a0:
    if (ctx->pc == 0x1C41A0u) {
        ctx->pc = 0x1C41A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C419Cu;
        // 0x1c41a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C41A4u;
        goto label_1c41a4;
    }
    ctx->pc = 0x1C419Cu;
    SET_GPR_U32(ctx, 31, 0x1C41A4u);
    ctx->pc = 0x1C41A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C419Cu;
    // 0x1c41a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C419Cu, 0x1C41A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C41A4u;
label_1c41a4:
    // 0x1c41a4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c41a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c41a8:
    // 0x1c41a8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1c41ac:
    if (ctx->pc == 0x1C41ACu) {
        ctx->pc = 0x1C41B0u;
        goto label_1c41b0;
    }
    ctx->pc = 0x1C41A8u;
    {
        const bool branch_taken_0x1c41a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c41a8) {
            ctx->pc = 0x1C41E0u;
            goto label_1c41e0;
        }
    }
    ctx->pc = 0x1C41B0u;
label_1c41b0:
    // 0x1c41b0: 0xc19471a  jal         func_651C68
label_1c41b4:
    if (ctx->pc == 0x1C41B4u) {
        ctx->pc = 0x1C41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41B0u;
        // 0x1c41b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C41B8u;
        goto label_1c41b8;
    }
    ctx->pc = 0x1C41B0u;
    SET_GPR_U32(ctx, 31, 0x1C41B8u);
    ctx->pc = 0x1C41B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C41B0u;
    // 0x1c41b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C41B0u, 0x1C41B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C41B8u;
label_1c41b8:
    // 0x1c41b8: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1c41b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_1c41bc:
    // 0x1c41bc: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x1c41bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
label_1c41c0:
    // 0x1c41c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c41c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c41c4:
    // 0x1c41c4: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x1c41c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
label_1c41c8:
    // 0x1c41c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1c41c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1c41cc:
    // 0x1c41cc: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x1c41ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
label_1c41d0:
    // 0x1c41d0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1c41d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c41d4:
    // 0x1c41d4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1c41d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_1c41d8:
    // 0x1c41d8: 0x10000019  b           . + 4 + (0x19 << 2)
label_1c41dc:
    if (ctx->pc == 0x1C41DCu) {
        ctx->pc = 0x1C41DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41D8u;
        // 0x1c41dc: 0x2428025  or          $s0, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C41E0u;
        goto label_1c41e0;
    }
    ctx->pc = 0x1C41D8u;
    {
        const bool branch_taken_0x1c41d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C41DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41D8u;
        // 0x1c41dc: 0x2428025  or          $s0, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c41d8) {
            ctx->pc = 0x1C4240u;
            goto label_1c4240;
        }
    }
    ctx->pc = 0x1C41E0u;
label_1c41e0:
    // 0x1c41e0: 0xc19471a  jal         func_651C68
label_1c41e4:
    if (ctx->pc == 0x1C41E4u) {
        ctx->pc = 0x1C41E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41E0u;
        // 0x1c41e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C41E8u;
        goto label_1c41e8;
    }
    ctx->pc = 0x1C41E0u;
    SET_GPR_U32(ctx, 31, 0x1C41E8u);
    ctx->pc = 0x1C41E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C41E0u;
    // 0x1c41e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C41E0u, 0x1C41E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C41E8u;
label_1c41e8:
    // 0x1c41e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c41e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c41ec:
    // 0x1c41ec: 0xc19471a  jal         func_651C68
label_1c41f0:
    if (ctx->pc == 0x1C41F0u) {
        ctx->pc = 0x1C41F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41ECu;
        // 0x1c41f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C41F4u;
        goto label_1c41f4;
    }
    ctx->pc = 0x1C41ECu;
    SET_GPR_U32(ctx, 31, 0x1C41F4u);
    ctx->pc = 0x1C41F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C41ECu;
    // 0x1c41f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C41ECu, 0x1C41F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C41F4u;
label_1c41f4:
    // 0x1c41f4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c41f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c41f8:
    // 0x1c41f8: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x1c41f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
label_1c41fc:
    // 0x1c41fc: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x1c41fcu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
label_1c4200:
    // 0x1c4200: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x1c4200u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
label_1c4204:
    // 0x1c4204: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x1c4204u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
label_1c4208:
    // 0x1c4208: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1c420c:
    if (ctx->pc == 0x1C420Cu) {
        ctx->pc = 0x1C420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4208u;
        // 0x1c420c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4210u;
        goto label_1c4210;
    }
    ctx->pc = 0x1C4208u;
    {
        const bool branch_taken_0x1c4208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4208) {
            ctx->pc = 0x1C420Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4208u;
            // 0x1c420c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C4210u;
            goto label_1c4210;
        }
    }
    ctx->pc = 0x1C4210u;
label_1c4210:
    // 0x1c4210: 0x8012  mflo        $s0
    ctx->pc = 0x1c4210u;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_1c4214:
    // 0x1c4214: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1c4214u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1c4218:
    // 0x1c4218: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1c4218u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_1c421c:
    // 0x1c421c: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x1c421cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c4220:
    // 0x1c4220: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c4220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c4224:
    // 0x1c4224: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x1c4224u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_1c4228:
    // 0x1c4228: 0x2810  mfhi        $a1
    ctx->pc = 0x1c4228u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1c422c:
    // 0x1c422c: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1c422cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1c4230:
    // 0x1c4230: 0x2058025  or          $s0, $s0, $a1
    ctx->pc = 0x1c4230u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
label_1c4234:
    // 0x1c4234: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x1c4234u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_1c4238:
    // 0x1c4238: 0x2068024  and         $s0, $s0, $a2
    ctx->pc = 0x1c4238u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 6));
label_1c423c:
    // 0x1c423c: 0x2508025  or          $s0, $s2, $s0
    ctx->pc = 0x1c423cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 16));
label_1c4240:
    // 0x1c4240: 0xc19471a  jal         func_651C68
label_1c4244:
    if (ctx->pc == 0x1C4244u) {
        ctx->pc = 0x1C4244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4240u;
        // 0x1c4244: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4248u;
        goto label_1c4248;
    }
    ctx->pc = 0x1C4240u;
    SET_GPR_U32(ctx, 31, 0x1C4248u);
    ctx->pc = 0x1C4244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4240u;
    // 0x1c4244: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C4240u, 0x1C4248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4248u;
label_1c4248:
    // 0x1c4248: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c4248u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c424c:
    // 0x1c424c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c4250:
    if (ctx->pc == 0x1C4250u) {
        ctx->pc = 0x1C4250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C424Cu;
        // 0x1c4250: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4254u;
        goto label_1c4254;
    }
    ctx->pc = 0x1C424Cu;
    {
        const bool branch_taken_0x1c424c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C424Cu;
        // 0x1c4250: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c424c) {
            ctx->pc = 0x1C4264u;
            goto label_1c4264;
        }
    }
    ctx->pc = 0x1C4254u;
label_1c4254:
    // 0x1c4254: 0xc19471a  jal         func_651C68
label_1c4258:
    if (ctx->pc == 0x1C4258u) {
        ctx->pc = 0x1C4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4254u;
        // 0x1c4258: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C425Cu;
        goto label_1c425c;
    }
    ctx->pc = 0x1C4254u;
    SET_GPR_U32(ctx, 31, 0x1C425Cu);
    ctx->pc = 0x1C4258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4254u;
    // 0x1c4258: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C4254u, 0x1C425Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C425Cu;
label_1c425c:
    // 0x1c425c: 0x10000009  b           . + 4 + (0x9 << 2)
label_1c4260:
    if (ctx->pc == 0x1C4260u) {
        ctx->pc = 0x1C4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C425Cu;
        // 0x1c4260: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4264u;
        goto label_1c4264;
    }
    ctx->pc = 0x1C425Cu;
    {
        const bool branch_taken_0x1c425c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C425Cu;
        // 0x1c4260: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c425c) {
            ctx->pc = 0x1C4284u;
            goto label_1c4284;
        }
    }
    ctx->pc = 0x1C4264u;
label_1c4264:
    // 0x1c4264: 0xc19471a  jal         func_651C68
label_1c4268:
    if (ctx->pc == 0x1C4268u) {
        ctx->pc = 0x1C4268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4264u;
        // 0x1c4268: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C426Cu;
        goto label_1c426c;
    }
    ctx->pc = 0x1C4264u;
    SET_GPR_U32(ctx, 31, 0x1C426Cu);
    ctx->pc = 0x1C4268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4264u;
    // 0x1c4268: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C4264u, 0x1C426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C426Cu;
label_1c426c:
    // 0x1c426c: 0xc19471a  jal         func_651C68
label_1c4270:
    if (ctx->pc == 0x1C4270u) {
        ctx->pc = 0x1C4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C426Cu;
        // 0x1c4270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4274u;
        goto label_1c4274;
    }
    ctx->pc = 0x1C426Cu;
    SET_GPR_U32(ctx, 31, 0x1C4274u);
    ctx->pc = 0x1C4270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C426Cu;
    // 0x1c4270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C426Cu, 0x1C4274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4274u;
label_1c4274:
    // 0x1c4274: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c4274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c4278:
    // 0x1c4278: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c4278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c427c:
    // 0x1c427c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1c4280:
    if (ctx->pc == 0x1C4280u) {
        ctx->pc = 0x1C4280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C427Cu;
        // 0x1c4280: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4284u;
        goto label_1c4284;
    }
    ctx->pc = 0x1C427Cu;
    {
        const bool branch_taken_0x1c427c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c427c) {
            ctx->pc = 0x1C4280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C427Cu;
            // 0x1c4280: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C4284u;
            goto label_1c4284;
        }
    }
    ctx->pc = 0x1C4284u;
label_1c4284:
    // 0x1c4284: 0xc19471a  jal         func_651C68
label_1c4288:
    if (ctx->pc == 0x1C4288u) {
        ctx->pc = 0x1C4288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4284u;
        // 0x1c4288: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C428Cu;
        goto label_1c428c;
    }
    ctx->pc = 0x1C4284u;
    SET_GPR_U32(ctx, 31, 0x1C428Cu);
    ctx->pc = 0x1C4288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4284u;
    // 0x1c4288: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C4284u, 0x1C428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C428Cu;
label_1c428c:
    // 0x1c428c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c428cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c4290:
    // 0x1c4290: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c4294:
    if (ctx->pc == 0x1C4294u) {
        ctx->pc = 0x1C4298u;
        goto label_1c4298;
    }
    ctx->pc = 0x1C4290u;
    {
        const bool branch_taken_0x1c4290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4290) {
            ctx->pc = 0x1C42A8u;
            goto label_1c42a8;
        }
    }
    ctx->pc = 0x1C4298u;
label_1c4298:
    // 0x1c4298: 0xc19471a  jal         func_651C68
label_1c429c:
    if (ctx->pc == 0x1C429Cu) {
        ctx->pc = 0x1C429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4298u;
        // 0x1c429c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C42A0u;
        goto label_1c42a0;
    }
    ctx->pc = 0x1C4298u;
    SET_GPR_U32(ctx, 31, 0x1C42A0u);
    ctx->pc = 0x1C429Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4298u;
    // 0x1c429c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C4298u, 0x1C42A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C42A0u;
label_1c42a0:
    // 0x1c42a0: 0x1000000a  b           . + 4 + (0xA << 2)
label_1c42a4:
    if (ctx->pc == 0x1C42A4u) {
        ctx->pc = 0x1C42A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C42A0u;
        // 0x1c42a4: 0x36040054  ori         $a0, $s0, 0x54 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C42A8u;
        goto label_1c42a8;
    }
    ctx->pc = 0x1C42A0u;
    {
        const bool branch_taken_0x1c42a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C42A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C42A0u;
        // 0x1c42a4: 0x36040054  ori         $a0, $s0, 0x54 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c42a0) {
            ctx->pc = 0x1C42CCu;
            goto label_1c42cc;
        }
    }
    ctx->pc = 0x1C42A8u;
label_1c42a8:
    // 0x1c42a8: 0xc19471a  jal         func_651C68
label_1c42ac:
    if (ctx->pc == 0x1C42ACu) {
        ctx->pc = 0x1C42ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C42A8u;
        // 0x1c42ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C42B0u;
        goto label_1c42b0;
    }
    ctx->pc = 0x1C42A8u;
    SET_GPR_U32(ctx, 31, 0x1C42B0u);
    ctx->pc = 0x1C42ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C42A8u;
    // 0x1c42ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C42A8u, 0x1C42B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C42B0u;
label_1c42b0:
    // 0x1c42b0: 0xc19471a  jal         func_651C68
label_1c42b4:
    if (ctx->pc == 0x1C42B4u) {
        ctx->pc = 0x1C42B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C42B0u;
        // 0x1c42b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C42B8u;
        goto label_1c42b8;
    }
    ctx->pc = 0x1C42B0u;
    SET_GPR_U32(ctx, 31, 0x1C42B8u);
    ctx->pc = 0x1C42B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C42B0u;
    // 0x1c42b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C42B0u, 0x1C42B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C42B8u;
label_1c42b8:
    // 0x1c42b8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c42b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c42bc:
    // 0x1c42bc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c42bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c42c0:
    // 0x1c42c0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1c42c4:
    if (ctx->pc == 0x1C42C4u) {
        ctx->pc = 0x1C42C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C42C0u;
        // 0x1c42c4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C42C8u;
        goto label_1c42c8;
    }
    ctx->pc = 0x1C42C0u;
    {
        const bool branch_taken_0x1c42c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c42c0) {
            ctx->pc = 0x1C42C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C42C0u;
            // 0x1c42c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C42C8u;
            goto label_1c42c8;
        }
    }
    ctx->pc = 0x1C42C8u;
label_1c42c8:
    // 0x1c42c8: 0x36040054  ori         $a0, $s0, 0x54
    ctx->pc = 0x1c42c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
label_1c42cc:
    // 0x1c42cc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1c42ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1c42d0:
    // 0x1c42d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c42d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c42d4:
    // 0x1c42d4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1c42d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_1c42d8:
    // 0x1c42d8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c42d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c42dc:
    // 0x1c42dc: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x1c42dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1c42e0:
    // 0x1c42e0: 0x24a51ce0  addiu       $a1, $a1, 0x1CE0
    ctx->pc = 0x1c42e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7392));
label_1c42e4:
    // 0x1c42e4: 0x8fa90048  lw          $t1, 0x48($sp)
    ctx->pc = 0x1c42e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1c42e8:
    // 0x1c42e8: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x1c42e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c42ec:
    // 0x1c42ec: 0x8faa004c  lw          $t2, 0x4C($sp)
    ctx->pc = 0x1c42ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1c42f0:
    // 0x1c42f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c42f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c42f4:
    // 0x1c42f4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c42f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1c42f8:
    // 0x1c42f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c42f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c42fc:
    // 0x1c42fc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1c42fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_1c4300:
    // 0x1c4300: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c4300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c4304:
    // 0x1c4304: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1c4304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_1c4308:
    // 0x1c4308: 0xc1ff91c  jal         func_7FE470
label_1c430c:
    if (ctx->pc == 0x1C430Cu) {
        ctx->pc = 0x1C430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4308u;
        // 0x1c430c: 0xafb30020  sw          $s3, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4310u;
        goto label_1c4310;
    }
    ctx->pc = 0x1C4308u;
    SET_GPR_U32(ctx, 31, 0x1C4310u);
    ctx->pc = 0x1C430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4308u;
    // 0x1c430c: 0xafb30020  sw          $s3, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C4308u, 0x1C4310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4310u;
label_1c4310:
    // 0x1c4310: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4314:
    // 0x1c4314: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_1c4318:
    if (ctx->pc == 0x1C4318u) {
        ctx->pc = 0x1C4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4314u;
        // 0x1c4318: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C431Cu;
        goto label_1c431c;
    }
    ctx->pc = 0x1C4314u;
    {
        const bool branch_taken_0x1c4314 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4314u;
        // 0x1c4318: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4314) {
            ctx->pc = 0x1C4334u;
            goto label_1c4334;
        }
    }
    ctx->pc = 0x1C431Cu;
label_1c431c:
    // 0x1c431c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1c4320:
    if (ctx->pc == 0x1C4320u) {
        ctx->pc = 0x1C4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C431Cu;
        // 0x1c4320: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4324u;
        goto label_1c4324;
    }
    ctx->pc = 0x1C431Cu;
    {
        const bool branch_taken_0x1c431c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C431Cu;
        // 0x1c4320: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c431c) {
            ctx->pc = 0x1C4334u;
            goto label_1c4334;
        }
    }
    ctx->pc = 0x1C4324u;
label_1c4324:
    // 0x1c4324: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1c4328:
    if (ctx->pc == 0x1C4328u) {
        ctx->pc = 0x1C4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4324u;
        // 0x1c4328: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C432Cu;
        goto label_1c432c;
    }
    ctx->pc = 0x1C4324u;
    {
        const bool branch_taken_0x1c4324 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4324u;
        // 0x1c4328: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4324) {
            ctx->pc = 0x1C4334u;
            goto label_1c4334;
        }
    }
    ctx->pc = 0x1C432Cu;
label_1c432c:
    // 0x1c432c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
label_1c4330:
    if (ctx->pc == 0x1C4330u) {
        ctx->pc = 0x1C4334u;
        goto label_1c4334;
    }
    ctx->pc = 0x1C432Cu;
    {
        const bool branch_taken_0x1c432c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c432c) {
            ctx->pc = 0x1C4338u;
            goto label_1c4338;
        }
    }
    ctx->pc = 0x1C4334u;
label_1c4334:
    // 0x1c4334: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c4334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c4338:
    // 0x1c4338: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_1c433c:
    if (ctx->pc == 0x1C433Cu) {
        ctx->pc = 0x1C433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4338u;
        // 0x1c433c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4340u;
        goto label_1c4340;
    }
    ctx->pc = 0x1C4338u;
    {
        const bool branch_taken_0x1c4338 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4338u;
        // 0x1c433c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4338) {
            ctx->pc = 0x1C4360u;
            goto label_1c4360;
        }
    }
    ctx->pc = 0x1C4340u;
label_1c4340:
    // 0x1c4340: 0x8f82d7b0  lw          $v0, -0x2850($gp)
    ctx->pc = 0x1c4340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956976)));
label_1c4344:
    // 0x1c4344: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c4348:
    if (ctx->pc == 0x1C4348u) {
        ctx->pc = 0x1C4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4344u;
        // 0x1c4348: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C434Cu;
        goto label_1c434c;
    }
    ctx->pc = 0x1C4344u;
    {
        const bool branch_taken_0x1c4344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4344u;
        // 0x1c4348: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4344) {
            ctx->pc = 0x1C435Cu;
            goto label_1c435c;
        }
    }
    ctx->pc = 0x1C434Cu;
label_1c434c:
    // 0x1c434c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c434cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c4350:
    // 0x1c4350: 0x40f809  jalr        $v0
label_1c4354:
    if (ctx->pc == 0x1C4354u) {
        ctx->pc = 0x1C4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4350u;
        // 0x1c4354: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4358u;
        goto label_1c4358;
    }
    ctx->pc = 0x1C4350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C4358u);
        ctx->pc = 0x1C4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4350u;
        // 0x1c4354: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4350u, 0x1C4358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C4358u;
label_1c4358:
    // 0x1c4358: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c435c:
    // 0x1c435c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1c435cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1c4360:
    // 0x1c4360: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1c4364:
    if (ctx->pc == 0x1C4364u) {
        ctx->pc = 0x1C4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4360u;
        // 0x1c4364: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4368u;
        goto label_1c4368;
    }
    ctx->pc = 0x1C4360u;
    {
        const bool branch_taken_0x1c4360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4360u;
        // 0x1c4364: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4360) {
            ctx->pc = 0x1C4374u;
            goto label_1c4374;
        }
    }
    ctx->pc = 0x1C4368u;
label_1c4368:
    // 0x1c4368: 0xc1ff972  jal         func_7FE5C8
label_1c436c:
    if (ctx->pc == 0x1C436Cu) {
        ctx->pc = 0x1C436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4368u;
        // 0x1c436c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4370u;
        goto label_1c4370;
    }
    ctx->pc = 0x1C4368u;
    SET_GPR_U32(ctx, 31, 0x1C4370u);
    ctx->pc = 0x1C436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4368u;
    // 0x1c436c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C4368u, 0x1C4370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4370u;
label_1c4370:
    // 0x1c4370: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c4370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c4374:
    // 0x1c4374: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1c4374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1c4378:
    // 0x1c4378: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1c4378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1c437c:
    // 0x1c437c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1c437cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1c4380:
    // 0x1c4380: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1c4380u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1c4384:
    // 0x1c4384: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1c4384u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1c4388:
    // 0x1c4388: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1c4388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1c438c:
    // 0x1c438c: 0x3e00008  jr          $ra
label_1c4390:
    if (ctx->pc == 0x1C4390u) {
        ctx->pc = 0x1C4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C438Cu;
        // 0x1c4390: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4394u;
        goto label_1c4394;
    }
    ctx->pc = 0x1C438Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C438Cu;
        // 0x1c4390: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C438Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4394u;
label_1c4394:
    // 0x1c4394: 0x0  nop
    ctx->pc = 0x1c4394u;
    // NOP
}
