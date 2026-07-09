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

// Function: sub_007B3F48
// Address: 0x7b3f48 - 0x7b4360
void sub_007B3F48_0x7b3f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3F48_0x7b3f48");
#endif

    switch (ctx->pc) {
        case 0x7b3f48u: goto label_7b3f48;
        case 0x7b3f4cu: goto label_7b3f4c;
        case 0x7b3f50u: goto label_7b3f50;
        case 0x7b3f54u: goto label_7b3f54;
        case 0x7b3f58u: goto label_7b3f58;
        case 0x7b3f5cu: goto label_7b3f5c;
        case 0x7b3f60u: goto label_7b3f60;
        case 0x7b3f64u: goto label_7b3f64;
        case 0x7b3f68u: goto label_7b3f68;
        case 0x7b3f6cu: goto label_7b3f6c;
        case 0x7b3f70u: goto label_7b3f70;
        case 0x7b3f74u: goto label_7b3f74;
        case 0x7b3f78u: goto label_7b3f78;
        case 0x7b3f7cu: goto label_7b3f7c;
        case 0x7b3f80u: goto label_7b3f80;
        case 0x7b3f84u: goto label_7b3f84;
        case 0x7b3f88u: goto label_7b3f88;
        case 0x7b3f8cu: goto label_7b3f8c;
        case 0x7b3f90u: goto label_7b3f90;
        case 0x7b3f94u: goto label_7b3f94;
        case 0x7b3f98u: goto label_7b3f98;
        case 0x7b3f9cu: goto label_7b3f9c;
        case 0x7b3fa0u: goto label_7b3fa0;
        case 0x7b3fa4u: goto label_7b3fa4;
        case 0x7b3fa8u: goto label_7b3fa8;
        case 0x7b3facu: goto label_7b3fac;
        case 0x7b3fb0u: goto label_7b3fb0;
        case 0x7b3fb4u: goto label_7b3fb4;
        case 0x7b3fb8u: goto label_7b3fb8;
        case 0x7b3fbcu: goto label_7b3fbc;
        case 0x7b3fc0u: goto label_7b3fc0;
        case 0x7b3fc4u: goto label_7b3fc4;
        case 0x7b3fc8u: goto label_7b3fc8;
        case 0x7b3fccu: goto label_7b3fcc;
        case 0x7b3fd0u: goto label_7b3fd0;
        case 0x7b3fd4u: goto label_7b3fd4;
        case 0x7b3fd8u: goto label_7b3fd8;
        case 0x7b3fdcu: goto label_7b3fdc;
        case 0x7b3fe0u: goto label_7b3fe0;
        case 0x7b3fe4u: goto label_7b3fe4;
        case 0x7b3fe8u: goto label_7b3fe8;
        case 0x7b3fecu: goto label_7b3fec;
        case 0x7b3ff0u: goto label_7b3ff0;
        case 0x7b3ff4u: goto label_7b3ff4;
        case 0x7b3ff8u: goto label_7b3ff8;
        case 0x7b3ffcu: goto label_7b3ffc;
        case 0x7b4000u: goto label_7b4000;
        case 0x7b4004u: goto label_7b4004;
        case 0x7b4008u: goto label_7b4008;
        case 0x7b400cu: goto label_7b400c;
        case 0x7b4010u: goto label_7b4010;
        case 0x7b4014u: goto label_7b4014;
        case 0x7b4018u: goto label_7b4018;
        case 0x7b401cu: goto label_7b401c;
        case 0x7b4020u: goto label_7b4020;
        case 0x7b4024u: goto label_7b4024;
        case 0x7b4028u: goto label_7b4028;
        case 0x7b402cu: goto label_7b402c;
        case 0x7b4030u: goto label_7b4030;
        case 0x7b4034u: goto label_7b4034;
        case 0x7b4038u: goto label_7b4038;
        case 0x7b403cu: goto label_7b403c;
        case 0x7b4040u: goto label_7b4040;
        case 0x7b4044u: goto label_7b4044;
        case 0x7b4048u: goto label_7b4048;
        case 0x7b404cu: goto label_7b404c;
        case 0x7b4050u: goto label_7b4050;
        case 0x7b4054u: goto label_7b4054;
        case 0x7b4058u: goto label_7b4058;
        case 0x7b405cu: goto label_7b405c;
        case 0x7b4060u: goto label_7b4060;
        case 0x7b4064u: goto label_7b4064;
        case 0x7b4068u: goto label_7b4068;
        case 0x7b406cu: goto label_7b406c;
        case 0x7b4070u: goto label_7b4070;
        case 0x7b4074u: goto label_7b4074;
        case 0x7b4078u: goto label_7b4078;
        case 0x7b407cu: goto label_7b407c;
        case 0x7b4080u: goto label_7b4080;
        case 0x7b4084u: goto label_7b4084;
        case 0x7b4088u: goto label_7b4088;
        case 0x7b408cu: goto label_7b408c;
        case 0x7b4090u: goto label_7b4090;
        case 0x7b4094u: goto label_7b4094;
        case 0x7b4098u: goto label_7b4098;
        case 0x7b409cu: goto label_7b409c;
        case 0x7b40a0u: goto label_7b40a0;
        case 0x7b40a4u: goto label_7b40a4;
        case 0x7b40a8u: goto label_7b40a8;
        case 0x7b40acu: goto label_7b40ac;
        case 0x7b40b0u: goto label_7b40b0;
        case 0x7b40b4u: goto label_7b40b4;
        case 0x7b40b8u: goto label_7b40b8;
        case 0x7b40bcu: goto label_7b40bc;
        case 0x7b40c0u: goto label_7b40c0;
        case 0x7b40c4u: goto label_7b40c4;
        case 0x7b40c8u: goto label_7b40c8;
        case 0x7b40ccu: goto label_7b40cc;
        case 0x7b40d0u: goto label_7b40d0;
        case 0x7b40d4u: goto label_7b40d4;
        case 0x7b40d8u: goto label_7b40d8;
        case 0x7b40dcu: goto label_7b40dc;
        case 0x7b40e0u: goto label_7b40e0;
        case 0x7b40e4u: goto label_7b40e4;
        case 0x7b40e8u: goto label_7b40e8;
        case 0x7b40ecu: goto label_7b40ec;
        case 0x7b40f0u: goto label_7b40f0;
        case 0x7b40f4u: goto label_7b40f4;
        case 0x7b40f8u: goto label_7b40f8;
        case 0x7b40fcu: goto label_7b40fc;
        case 0x7b4100u: goto label_7b4100;
        case 0x7b4104u: goto label_7b4104;
        case 0x7b4108u: goto label_7b4108;
        case 0x7b410cu: goto label_7b410c;
        case 0x7b4110u: goto label_7b4110;
        case 0x7b4114u: goto label_7b4114;
        case 0x7b4118u: goto label_7b4118;
        case 0x7b411cu: goto label_7b411c;
        case 0x7b4120u: goto label_7b4120;
        case 0x7b4124u: goto label_7b4124;
        case 0x7b4128u: goto label_7b4128;
        case 0x7b412cu: goto label_7b412c;
        case 0x7b4130u: goto label_7b4130;
        case 0x7b4134u: goto label_7b4134;
        case 0x7b4138u: goto label_7b4138;
        case 0x7b413cu: goto label_7b413c;
        case 0x7b4140u: goto label_7b4140;
        case 0x7b4144u: goto label_7b4144;
        case 0x7b4148u: goto label_7b4148;
        case 0x7b414cu: goto label_7b414c;
        case 0x7b4150u: goto label_7b4150;
        case 0x7b4154u: goto label_7b4154;
        case 0x7b4158u: goto label_7b4158;
        case 0x7b415cu: goto label_7b415c;
        case 0x7b4160u: goto label_7b4160;
        case 0x7b4164u: goto label_7b4164;
        case 0x7b4168u: goto label_7b4168;
        case 0x7b416cu: goto label_7b416c;
        case 0x7b4170u: goto label_7b4170;
        case 0x7b4174u: goto label_7b4174;
        case 0x7b4178u: goto label_7b4178;
        case 0x7b417cu: goto label_7b417c;
        case 0x7b4180u: goto label_7b4180;
        case 0x7b4184u: goto label_7b4184;
        case 0x7b4188u: goto label_7b4188;
        case 0x7b418cu: goto label_7b418c;
        case 0x7b4190u: goto label_7b4190;
        case 0x7b4194u: goto label_7b4194;
        case 0x7b4198u: goto label_7b4198;
        case 0x7b419cu: goto label_7b419c;
        case 0x7b41a0u: goto label_7b41a0;
        case 0x7b41a4u: goto label_7b41a4;
        case 0x7b41a8u: goto label_7b41a8;
        case 0x7b41acu: goto label_7b41ac;
        case 0x7b41b0u: goto label_7b41b0;
        case 0x7b41b4u: goto label_7b41b4;
        case 0x7b41b8u: goto label_7b41b8;
        case 0x7b41bcu: goto label_7b41bc;
        case 0x7b41c0u: goto label_7b41c0;
        case 0x7b41c4u: goto label_7b41c4;
        case 0x7b41c8u: goto label_7b41c8;
        case 0x7b41ccu: goto label_7b41cc;
        case 0x7b41d0u: goto label_7b41d0;
        case 0x7b41d4u: goto label_7b41d4;
        case 0x7b41d8u: goto label_7b41d8;
        case 0x7b41dcu: goto label_7b41dc;
        case 0x7b41e0u: goto label_7b41e0;
        case 0x7b41e4u: goto label_7b41e4;
        case 0x7b41e8u: goto label_7b41e8;
        case 0x7b41ecu: goto label_7b41ec;
        case 0x7b41f0u: goto label_7b41f0;
        case 0x7b41f4u: goto label_7b41f4;
        case 0x7b41f8u: goto label_7b41f8;
        case 0x7b41fcu: goto label_7b41fc;
        case 0x7b4200u: goto label_7b4200;
        case 0x7b4204u: goto label_7b4204;
        case 0x7b4208u: goto label_7b4208;
        case 0x7b420cu: goto label_7b420c;
        case 0x7b4210u: goto label_7b4210;
        case 0x7b4214u: goto label_7b4214;
        case 0x7b4218u: goto label_7b4218;
        case 0x7b421cu: goto label_7b421c;
        case 0x7b4220u: goto label_7b4220;
        case 0x7b4224u: goto label_7b4224;
        case 0x7b4228u: goto label_7b4228;
        case 0x7b422cu: goto label_7b422c;
        case 0x7b4230u: goto label_7b4230;
        case 0x7b4234u: goto label_7b4234;
        case 0x7b4238u: goto label_7b4238;
        case 0x7b423cu: goto label_7b423c;
        case 0x7b4240u: goto label_7b4240;
        case 0x7b4244u: goto label_7b4244;
        case 0x7b4248u: goto label_7b4248;
        case 0x7b424cu: goto label_7b424c;
        case 0x7b4250u: goto label_7b4250;
        case 0x7b4254u: goto label_7b4254;
        case 0x7b4258u: goto label_7b4258;
        case 0x7b425cu: goto label_7b425c;
        case 0x7b4260u: goto label_7b4260;
        case 0x7b4264u: goto label_7b4264;
        case 0x7b4268u: goto label_7b4268;
        case 0x7b426cu: goto label_7b426c;
        case 0x7b4270u: goto label_7b4270;
        case 0x7b4274u: goto label_7b4274;
        case 0x7b4278u: goto label_7b4278;
        case 0x7b427cu: goto label_7b427c;
        case 0x7b4280u: goto label_7b4280;
        case 0x7b4284u: goto label_7b4284;
        case 0x7b4288u: goto label_7b4288;
        case 0x7b428cu: goto label_7b428c;
        case 0x7b4290u: goto label_7b4290;
        case 0x7b4294u: goto label_7b4294;
        case 0x7b4298u: goto label_7b4298;
        case 0x7b429cu: goto label_7b429c;
        case 0x7b42a0u: goto label_7b42a0;
        case 0x7b42a4u: goto label_7b42a4;
        case 0x7b42a8u: goto label_7b42a8;
        case 0x7b42acu: goto label_7b42ac;
        case 0x7b42b0u: goto label_7b42b0;
        case 0x7b42b4u: goto label_7b42b4;
        case 0x7b42b8u: goto label_7b42b8;
        case 0x7b42bcu: goto label_7b42bc;
        case 0x7b42c0u: goto label_7b42c0;
        case 0x7b42c4u: goto label_7b42c4;
        case 0x7b42c8u: goto label_7b42c8;
        case 0x7b42ccu: goto label_7b42cc;
        case 0x7b42d0u: goto label_7b42d0;
        case 0x7b42d4u: goto label_7b42d4;
        case 0x7b42d8u: goto label_7b42d8;
        case 0x7b42dcu: goto label_7b42dc;
        case 0x7b42e0u: goto label_7b42e0;
        case 0x7b42e4u: goto label_7b42e4;
        case 0x7b42e8u: goto label_7b42e8;
        case 0x7b42ecu: goto label_7b42ec;
        case 0x7b42f0u: goto label_7b42f0;
        case 0x7b42f4u: goto label_7b42f4;
        case 0x7b42f8u: goto label_7b42f8;
        case 0x7b42fcu: goto label_7b42fc;
        case 0x7b4300u: goto label_7b4300;
        case 0x7b4304u: goto label_7b4304;
        case 0x7b4308u: goto label_7b4308;
        case 0x7b430cu: goto label_7b430c;
        case 0x7b4310u: goto label_7b4310;
        case 0x7b4314u: goto label_7b4314;
        case 0x7b4318u: goto label_7b4318;
        case 0x7b431cu: goto label_7b431c;
        case 0x7b4320u: goto label_7b4320;
        case 0x7b4324u: goto label_7b4324;
        case 0x7b4328u: goto label_7b4328;
        case 0x7b432cu: goto label_7b432c;
        case 0x7b4330u: goto label_7b4330;
        case 0x7b4334u: goto label_7b4334;
        case 0x7b4338u: goto label_7b4338;
        case 0x7b433cu: goto label_7b433c;
        case 0x7b4340u: goto label_7b4340;
        case 0x7b4344u: goto label_7b4344;
        case 0x7b4348u: goto label_7b4348;
        case 0x7b434cu: goto label_7b434c;
        case 0x7b4350u: goto label_7b4350;
        case 0x7b4354u: goto label_7b4354;
        case 0x7b4358u: goto label_7b4358;
        case 0x7b435cu: goto label_7b435c;
        default: break;
    }

    ctx->pc = 0x7b3f48u;

label_7b3f48:
    // 0x7b3f48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b3f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7b3f4c:
    // 0x7b3f4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b3f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7b3f50:
    // 0x7b3f50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b3f54:
    // 0x7b3f54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b3f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b3f58:
    // 0x7b3f58: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7b3f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7b3f5c:
    // 0x7b3f5c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_7b3f60:
    if (ctx->pc == 0x7B3F60u) {
        ctx->pc = 0x7B3F64u;
        goto label_7b3f64;
    }
    ctx->pc = 0x7B3F5Cu;
    {
        const bool branch_taken_0x7b3f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b3f5c) {
            ctx->pc = 0x7B3F78u;
            goto label_7b3f78;
        }
    }
    ctx->pc = 0x7B3F64u;
label_7b3f64:
    // 0x7b3f64: 0xae06001c  sw          $a2, 0x1C($s0)
    ctx->pc = 0x7b3f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 6));
label_7b3f68:
    // 0x7b3f68: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x7b3f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
label_7b3f6c:
    // 0x7b3f6c: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x7b3f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_7b3f70:
    // 0x7b3f70: 0x10000011  b           . + 4 + (0x11 << 2)
label_7b3f74:
    if (ctx->pc == 0x7B3F74u) {
        ctx->pc = 0x7B3F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3F70u;
        // 0x7b3f74: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3F78u;
        goto label_7b3f78;
    }
    ctx->pc = 0x7B3F70u;
    {
        const bool branch_taken_0x7b3f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3F70u;
        // 0x7b3f74: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3f70) {
            ctx->pc = 0x7B3FB8u;
            goto label_7b3fb8;
        }
    }
    ctx->pc = 0x7B3F78u;
label_7b3f78:
    // 0x7b3f78: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
label_7b3f7c:
    if (ctx->pc == 0x7B3F7Cu) {
        ctx->pc = 0x7B3F80u;
        goto label_7b3f80;
    }
    ctx->pc = 0x7B3F78u;
    {
        const bool branch_taken_0x7b3f78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b3f78) {
            ctx->pc = 0x7B3F94u;
            goto label_7b3f94;
        }
    }
    ctx->pc = 0x7B3F80u;
label_7b3f80:
    // 0x7b3f80: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7b3f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b3f84:
    // 0x7b3f84: 0xc1ecfbc  jal         func_7B3EF0
label_7b3f88:
    if (ctx->pc == 0x7B3F88u) {
        ctx->pc = 0x7B3F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3F84u;
        // 0x7b3f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3F8Cu;
        goto label_7b3f8c;
    }
    ctx->pc = 0x7B3F84u;
    SET_GPR_U32(ctx, 31, 0x7B3F8Cu);
    ctx->pc = 0x7B3F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3F84u;
    // 0x7b3f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3EF0u, 0x7B3F84u, 0x7B3F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3F8Cu;
label_7b3f8c:
    // 0x7b3f8c: 0x1000000b  b           . + 4 + (0xB << 2)
label_7b3f90:
    if (ctx->pc == 0x7B3F90u) {
        ctx->pc = 0x7B3F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3F8Cu;
        // 0x7b3f90: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3F94u;
        goto label_7b3f94;
    }
    ctx->pc = 0x7B3F8Cu;
    {
        const bool branch_taken_0x7b3f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3F8Cu;
        // 0x7b3f90: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3f8c) {
            ctx->pc = 0x7B3FBCu;
            goto label_7b3fbc;
        }
    }
    ctx->pc = 0x7B3F94u;
label_7b3f94:
    // 0x7b3f94: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
label_7b3f98:
    if (ctx->pc == 0x7B3F98u) {
        ctx->pc = 0x7B3F9Cu;
        goto label_7b3f9c;
    }
    ctx->pc = 0x7B3F94u;
    {
        const bool branch_taken_0x7b3f94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b3f94) {
            ctx->pc = 0x7B3FB0u;
            goto label_7b3fb0;
        }
    }
    ctx->pc = 0x7B3F9Cu;
label_7b3f9c:
    // 0x7b3f9c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7b3f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b3fa0:
    // 0x7b3fa0: 0xc1ecfc4  jal         func_7B3F10
label_7b3fa4:
    if (ctx->pc == 0x7B3FA4u) {
        ctx->pc = 0x7B3FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3FA0u;
        // 0x7b3fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3FA8u;
        goto label_7b3fa8;
    }
    ctx->pc = 0x7B3FA0u;
    SET_GPR_U32(ctx, 31, 0x7B3FA8u);
    ctx->pc = 0x7B3FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3FA0u;
    // 0x7b3fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3F10u, 0x7B3FA0u, 0x7B3FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3FA8u;
label_7b3fa8:
    // 0x7b3fa8: 0x10000004  b           . + 4 + (0x4 << 2)
label_7b3fac:
    if (ctx->pc == 0x7B3FACu) {
        ctx->pc = 0x7B3FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3FA8u;
        // 0x7b3fac: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3FB0u;
        goto label_7b3fb0;
    }
    ctx->pc = 0x7B3FA8u;
    {
        const bool branch_taken_0x7b3fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3FA8u;
        // 0x7b3fac: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3fa8) {
            ctx->pc = 0x7B3FBCu;
            goto label_7b3fbc;
        }
    }
    ctx->pc = 0x7B3FB0u;
label_7b3fb0:
    // 0x7b3fb0: 0xc1ecfcc  jal         func_7B3F30
label_7b3fb4:
    if (ctx->pc == 0x7B3FB4u) {
        ctx->pc = 0x7B3FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3FB0u;
        // 0x7b3fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3FB8u;
        goto label_7b3fb8;
    }
    ctx->pc = 0x7B3FB0u;
    SET_GPR_U32(ctx, 31, 0x7B3FB8u);
    ctx->pc = 0x7B3FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3FB0u;
    // 0x7b3fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3F30u, 0x7B3FB0u, 0x7B3FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3FB8u;
label_7b3fb8:
    // 0x7b3fb8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7b3fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7b3fbc:
    // 0x7b3fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b3fc0:
    // 0x7b3fc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7b3fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7b3fc4:
    // 0x7b3fc4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7b3fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7b3fc8:
    // 0x7b3fc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b3fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b3fcc:
    // 0x7b3fcc: 0x3e00008  jr          $ra
label_7b3fd0:
    if (ctx->pc == 0x7B3FD0u) {
        ctx->pc = 0x7B3FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3FCCu;
        // 0x7b3fd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3FD4u;
        goto label_7b3fd4;
    }
    ctx->pc = 0x7B3FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3FCCu;
        // 0x7b3fd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3FD4u;
label_7b3fd4:
    // 0x7b3fd4: 0x0  nop
    ctx->pc = 0x7b3fd4u;
    // NOP
label_7b3fd8:
    // 0x7b3fd8: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x7b3fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
label_7b3fdc:
    // 0x7b3fdc: 0x3e00008  jr          $ra
label_7b3fe0:
    if (ctx->pc == 0x7B3FE0u) {
        ctx->pc = 0x7B3FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3FDCu;
        // 0x7b3fe0: 0xac800018  sw          $zero, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3FE4u;
        goto label_7b3fe4;
    }
    ctx->pc = 0x7B3FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3FDCu;
        // 0x7b3fe0: 0xac800018  sw          $zero, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3FE4u;
label_7b3fe4:
    // 0x7b3fe4: 0x0  nop
    ctx->pc = 0x7b3fe4u;
    // NOP
label_7b3fe8:
    // 0x7b3fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b3fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b3fec:
    // 0x7b3fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b3ff0:
    // 0x7b3ff0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7b3ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_7b3ff4:
    // 0x7b3ff4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7b3ff8:
    if (ctx->pc == 0x7B3FF8u) {
        ctx->pc = 0x7B3FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3FF4u;
        // 0x7b3ff8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3FFCu;
        goto label_7b3ffc;
    }
    ctx->pc = 0x7B3FF4u;
    {
        const bool branch_taken_0x7b3ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3FF4u;
        // 0x7b3ff8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3ff4) {
            ctx->pc = 0x7B4008u;
            goto label_7b4008;
        }
    }
    ctx->pc = 0x7B3FFCu;
label_7b3ffc:
    // 0x7b3ffc: 0xc1f1cd8  jal         func_7C7360
label_7b4000:
    if (ctx->pc == 0x7B4000u) {
        ctx->pc = 0x7B4004u;
        goto label_7b4004;
    }
    ctx->pc = 0x7B3FFCu;
    SET_GPR_U32(ctx, 31, 0x7B4004u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B3FFCu, 0x7B4004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4004u;
label_7b4004:
    // 0x7b4004: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b4004u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b4008:
    // 0x7b4008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b400c:
    // 0x7b400c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7b400cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7b4010:
    // 0x7b4010: 0x3e00008  jr          $ra
label_7b4014:
    if (ctx->pc == 0x7B4014u) {
        ctx->pc = 0x7B4014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4010u;
        // 0x7b4014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4018u;
        goto label_7b4018;
    }
    ctx->pc = 0x7B4010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4010u;
        // 0x7b4014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4018u;
label_7b4018:
    // 0x7b4018: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b4018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7b401c:
    // 0x7b401c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b401cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7b4020:
    // 0x7b4020: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7b4020u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b4024:
    // 0x7b4024: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b4024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7b4028:
    // 0x7b4028: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b4028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7b402c:
    // 0x7b402c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b402cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b4030:
    // 0x7b4030: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7b4030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7b4034:
    // 0x7b4034: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x7b4034u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7b4038:
    // 0x7b4038: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b4038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7b403c:
    // 0x7b403c: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x7b403cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_7b4040:
    // 0x7b4040: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b4040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7b4044:
    // 0x7b4044: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7b4044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b4048:
    // 0x7b4048: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b4048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7b404c:
    // 0x7b404c: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_7b4050:
    if (ctx->pc == 0x7B4050u) {
        ctx->pc = 0x7B4050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B404Cu;
        // 0x7b4050: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4054u;
        goto label_7b4054;
    }
    ctx->pc = 0x7B404Cu;
    {
        const bool branch_taken_0x7b404c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B404Cu;
        // 0x7b4050: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b404c) {
            ctx->pc = 0x7B4064u;
            goto label_7b4064;
        }
    }
    ctx->pc = 0x7B4054u;
label_7b4054:
    // 0x7b4054: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b4054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b4058:
    // 0x7b4058: 0x8c432b10  lw          $v1, 0x2B10($v0)
    ctx->pc = 0x7b4058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11024)));
label_7b405c:
    // 0x7b405c: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4060:
    if (ctx->pc == 0x7B4060u) {
        ctx->pc = 0x7B4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B405Cu;
        // 0x7b4060: 0x2639021  addu        $s2, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4064u;
        goto label_7b4064;
    }
    ctx->pc = 0x7B405Cu;
    {
        const bool branch_taken_0x7b405c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B405Cu;
        // 0x7b4060: 0x2639021  addu        $s2, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b405c) {
            ctx->pc = 0x7B4068u;
            goto label_7b4068;
        }
    }
    ctx->pc = 0x7B4064u;
label_7b4064:
    // 0x7b4064: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b4064u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4068:
    // 0x7b4068: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x7b4068u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7b406c:
    // 0x7b406c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_7b4070:
    if (ctx->pc == 0x7B4070u) {
        ctx->pc = 0x7B4070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B406Cu;
        // 0x7b4070: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4074u;
        goto label_7b4074;
    }
    ctx->pc = 0x7B406Cu;
    {
        const bool branch_taken_0x7b406c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B406Cu;
        // 0x7b4070: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b406c) {
            ctx->pc = 0x7B4080u;
            goto label_7b4080;
        }
    }
    ctx->pc = 0x7B4074u;
label_7b4074:
    // 0x7b4074: 0x8c432b10  lw          $v1, 0x2B10($v0)
    ctx->pc = 0x7b4074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11024)));
label_7b4078:
    // 0x7b4078: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b407c:
    if (ctx->pc == 0x7B407Cu) {
        ctx->pc = 0x7B407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4078u;
        // 0x7b407c: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4080u;
        goto label_7b4080;
    }
    ctx->pc = 0x7B4078u;
    {
        const bool branch_taken_0x7b4078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4078u;
        // 0x7b407c: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4078) {
            ctx->pc = 0x7B4084u;
            goto label_7b4084;
        }
    }
    ctx->pc = 0x7B4080u;
label_7b4080:
    // 0x7b4080: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b4080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4084:
    // 0x7b4084: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7b4084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7b4088:
    // 0x7b4088: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_7b408c:
    if (ctx->pc == 0x7B408Cu) {
        ctx->pc = 0x7B408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4088u;
        // 0x7b408c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4090u;
        goto label_7b4090;
    }
    ctx->pc = 0x7B4088u;
    {
        const bool branch_taken_0x7b4088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4088u;
        // 0x7b408c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4088) {
            ctx->pc = 0x7B40C8u;
            goto label_7b40c8;
        }
    }
    ctx->pc = 0x7B4090u;
label_7b4090:
    // 0x7b4090: 0x10000005  b           . + 4 + (0x5 << 2)
label_7b4094:
    if (ctx->pc == 0x7B4094u) {
        ctx->pc = 0x7B4094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4090u;
        // 0x7b4094: 0x24542ae8  addiu       $s4, $v0, 0x2AE8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4098u;
        goto label_7b4098;
    }
    ctx->pc = 0x7B4090u;
    {
        const bool branch_taken_0x7b4090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4090u;
        // 0x7b4094: 0x24542ae8  addiu       $s4, $v0, 0x2AE8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4090) {
            ctx->pc = 0x7B40A8u;
            goto label_7b40a8;
        }
    }
    ctx->pc = 0x7B4098u;
label_7b4098:
    // 0x7b4098: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_7b409c:
    if (ctx->pc == 0x7B409Cu) {
        ctx->pc = 0x7B409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4098u;
        // 0x7b409c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40A0u;
        goto label_7b40a0;
    }
    ctx->pc = 0x7B4098u;
    {
        const bool branch_taken_0x7b4098 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4098u;
        // 0x7b409c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4098) {
            ctx->pc = 0x7B40A8u;
            goto label_7b40a8;
        }
    }
    ctx->pc = 0x7B40A0u;
label_7b40a0:
    // 0x7b40a0: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x7b40a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_7b40a4:
    // 0x7b40a4: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x7b40a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7b40a8:
    // 0x7b40a8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_7b40ac:
    if (ctx->pc == 0x7B40ACu) {
        ctx->pc = 0x7B40ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40A8u;
        // 0x7b40ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40B0u;
        goto label_7b40b0;
    }
    ctx->pc = 0x7B40A8u;
    {
        const bool branch_taken_0x7b40a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B40ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40A8u;
        // 0x7b40ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b40a8) {
            ctx->pc = 0x7B40CCu;
            goto label_7b40cc;
        }
    }
    ctx->pc = 0x7B40B0u;
label_7b40b0:
    // 0x7b40b0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7b40b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7b40b4:
    // 0x7b40b4: 0x40f809  jalr        $v0
label_7b40b8:
    if (ctx->pc == 0x7B40B8u) {
        ctx->pc = 0x7B40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40B4u;
        // 0x7b40b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40BCu;
        goto label_7b40bc;
    }
    ctx->pc = 0x7B40B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B40BCu);
        ctx->pc = 0x7B40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40B4u;
        // 0x7b40b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B40B4u, 0x7B40BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B40BCu;
label_7b40bc:
    // 0x7b40bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b40bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b40c0:
    // 0x7b40c0: 0x4a2fff5  bltzl       $a1, . + 4 + (-0xB << 2)
label_7b40c4:
    if (ctx->pc == 0x7B40C4u) {
        ctx->pc = 0x7B40C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40C0u;
        // 0x7b40c4: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40C8u;
        goto label_7b40c8;
    }
    ctx->pc = 0x7B40C0u;
    {
        const bool branch_taken_0x7b40c0 = (GPR_S32(ctx, 5) < 0);
        if (branch_taken_0x7b40c0) {
            ctx->pc = 0x7B40C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B40C0u;
            // 0x7b40c4: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4098;
        }
    }
    ctx->pc = 0x7B40C8u;
label_7b40c8:
    // 0x7b40c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b40c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b40cc:
    // 0x7b40cc: 0x16c20003  bne         $s6, $v0, . + 4 + (0x3 << 2)
label_7b40d0:
    if (ctx->pc == 0x7B40D0u) {
        ctx->pc = 0x7B40D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40CCu;
        // 0x7b40d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40D4u;
        goto label_7b40d4;
    }
    ctx->pc = 0x7B40CCu;
    {
        const bool branch_taken_0x7b40cc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B40D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40CCu;
        // 0x7b40d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b40cc) {
            ctx->pc = 0x7B40DCu;
            goto label_7b40dc;
        }
    }
    ctx->pc = 0x7B40D4u;
label_7b40d4:
    // 0x7b40d4: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
label_7b40d8:
    if (ctx->pc == 0x7B40D8u) {
        ctx->pc = 0x7B40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40D4u;
        // 0x7b40d8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40DCu;
        goto label_7b40dc;
    }
    ctx->pc = 0x7B40D4u;
    {
        const bool branch_taken_0x7b40d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b40d4) {
            ctx->pc = 0x7B40D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B40D4u;
            // 0x7b40d8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B40F0u;
            goto label_7b40f0;
        }
    }
    ctx->pc = 0x7B40DCu;
label_7b40dc:
    // 0x7b40dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b40dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b40e0:
    // 0x7b40e0: 0xc1ecfd2  jal         func_7B3F48
label_7b40e4:
    if (ctx->pc == 0x7B40E4u) {
        ctx->pc = 0x7B40E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40E0u;
        // 0x7b40e4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40E8u;
        goto label_7b40e8;
    }
    ctx->pc = 0x7B40E0u;
    SET_GPR_U32(ctx, 31, 0x7B40E8u);
    ctx->pc = 0x7B40E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B40E0u;
    // 0x7b40e4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3F48u;
    goto label_7b3f48;
    ctx->pc = 0x7B40E8u;
label_7b40e8:
    // 0x7b40e8: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b40ec:
    if (ctx->pc == 0x7B40ECu) {
        ctx->pc = 0x7B40ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40E8u;
        // 0x7b40ec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40F0u;
        goto label_7b40f0;
    }
    ctx->pc = 0x7B40E8u;
    {
        const bool branch_taken_0x7b40e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B40ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40E8u;
        // 0x7b40ec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b40e8) {
            ctx->pc = 0x7B40F4u;
            goto label_7b40f4;
        }
    }
    ctx->pc = 0x7B40F0u;
label_7b40f0:
    // 0x7b40f0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7b40f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7b40f4:
    // 0x7b40f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7b40f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b40f8:
    // 0x7b40f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7b40f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b40fc:
    // 0x7b40fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7b40fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b4100:
    // 0x7b4100: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7b4100u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b4104:
    // 0x7b4104: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7b4104u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b4108:
    // 0x7b4108: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7b4108u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b410c:
    // 0x7b410c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7b410cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b4110:
    // 0x7b4110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b4114:
    // 0x7b4114: 0x3e00008  jr          $ra
label_7b4118:
    if (ctx->pc == 0x7B4118u) {
        ctx->pc = 0x7B4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4114u;
        // 0x7b4118: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B411Cu;
        goto label_7b411c;
    }
    ctx->pc = 0x7B4114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4114u;
        // 0x7b4118: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B411Cu;
label_7b411c:
    // 0x7b411c: 0x0  nop
    ctx->pc = 0x7b411cu;
    // NOP
label_7b4120:
    // 0x7b4120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b4120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b4124:
    // 0x7b4124: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7b4124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b4128:
    // 0x7b4128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b412c:
    // 0x7b412c: 0xc1eb53a  jal         func_7AD4E8
label_7b4130:
    if (ctx->pc == 0x7B4130u) {
        ctx->pc = 0x7B4130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B412Cu;
        // 0x7b4130: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4134u;
        goto label_7b4134;
    }
    ctx->pc = 0x7B412Cu;
    SET_GPR_U32(ctx, 31, 0x7B4134u);
    ctx->pc = 0x7B4130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B412Cu;
    // 0x7b4130: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B412Cu, 0x7B4134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4134u;
label_7b4134:
    // 0x7b4134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b4138:
    // 0x7b4138: 0x3e00008  jr          $ra
label_7b413c:
    if (ctx->pc == 0x7B413Cu) {
        ctx->pc = 0x7B413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4138u;
        // 0x7b413c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4140u;
        goto label_7b4140;
    }
    ctx->pc = 0x7B4138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4138u;
        // 0x7b413c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4140u;
label_7b4140:
    // 0x7b4140: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7b4140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b4144:
    // 0x7b4144: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x7b4144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_7b4148:
    // 0x7b4148: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_7b414c:
    if (ctx->pc == 0x7B414Cu) {
        ctx->pc = 0x7B414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4148u;
        // 0x7b414c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4150u;
        goto label_7b4150;
    }
    ctx->pc = 0x7B4148u;
    {
        const bool branch_taken_0x7b4148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4148u;
        // 0x7b414c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4148) {
            ctx->pc = 0x7B418Cu;
            goto label_7b418c;
        }
    }
    ctx->pc = 0x7B4150u;
label_7b4150:
    // 0x7b4150: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7b4150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7b4154:
    // 0x7b4154: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x7b4154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_7b4158:
    // 0x7b4158: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x7b4158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
label_7b415c:
    // 0x7b415c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b415cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7b4160:
    // 0x7b4160: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b4160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7b4164:
    // 0x7b4164: 0x800008  jr          $a0
label_7b4168:
    if (ctx->pc == 0x7B4168u) {
        ctx->pc = 0x7B416Cu;
        goto label_7b416c;
    }
    ctx->pc = 0x7B4164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B416Cu: goto label_7b416c;
            case 0x7B4174u: goto label_7b4174;
            case 0x7B417Cu: goto label_7b417c;
            case 0x7B4184u: goto label_7b4184;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4164u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B416Cu;
label_7b416c:
    // 0x7b416c: 0x1000000d  b           . + 4 + (0xD << 2)
label_7b4170:
    if (ctx->pc == 0x7B4170u) {
        ctx->pc = 0x7B4170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B416Cu;
        // 0x7b4170: 0x8ce40018  lw          $a0, 0x18($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4174u;
        goto label_7b4174;
    }
    ctx->pc = 0x7B416Cu;
    {
        const bool branch_taken_0x7b416c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B416Cu;
        // 0x7b4170: 0x8ce40018  lw          $a0, 0x18($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b416c) {
            ctx->pc = 0x7B41A4u;
            goto label_7b41a4;
        }
    }
    ctx->pc = 0x7B4174u;
label_7b4174:
    // 0x7b4174: 0x1000000b  b           . + 4 + (0xB << 2)
label_7b4178:
    if (ctx->pc == 0x7B4178u) {
        ctx->pc = 0x7B4178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4174u;
        // 0x7b4178: 0x8ce4001c  lw          $a0, 0x1C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B417Cu;
        goto label_7b417c;
    }
    ctx->pc = 0x7B4174u;
    {
        const bool branch_taken_0x7b4174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4174u;
        // 0x7b4178: 0x8ce4001c  lw          $a0, 0x1C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4174) {
            ctx->pc = 0x7B41A4u;
            goto label_7b41a4;
        }
    }
    ctx->pc = 0x7B417Cu;
label_7b417c:
    // 0x7b417c: 0x10000009  b           . + 4 + (0x9 << 2)
label_7b4180:
    if (ctx->pc == 0x7B4180u) {
        ctx->pc = 0x7B4180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B417Cu;
        // 0x7b4180: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4184u;
        goto label_7b4184;
    }
    ctx->pc = 0x7B417Cu;
    {
        const bool branch_taken_0x7b417c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B417Cu;
        // 0x7b4180: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b417c) {
            ctx->pc = 0x7B41A4u;
            goto label_7b41a4;
        }
    }
    ctx->pc = 0x7B4184u;
label_7b4184:
    // 0x7b4184: 0x10000007  b           . + 4 + (0x7 << 2)
label_7b4188:
    if (ctx->pc == 0x7B4188u) {
        ctx->pc = 0x7B4188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4184u;
        // 0x7b4188: 0x8ca4000c  lw          $a0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B418Cu;
        goto label_7b418c;
    }
    ctx->pc = 0x7B4184u;
    {
        const bool branch_taken_0x7b4184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4184u;
        // 0x7b4188: 0x8ca4000c  lw          $a0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4184) {
            ctx->pc = 0x7B41A4u;
            goto label_7b41a4;
        }
    }
    ctx->pc = 0x7B418Cu;
label_7b418c:
    // 0x7b418c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_7b4190:
    if (ctx->pc == 0x7B4190u) {
        ctx->pc = 0x7B4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B418Cu;
        // 0x7b4190: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4194u;
        goto label_7b4194;
    }
    ctx->pc = 0x7B418Cu;
    {
        const bool branch_taken_0x7b418c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b418c) {
            ctx->pc = 0x7B4190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B418Cu;
            // 0x7b4190: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B41A0u;
            goto label_7b41a0;
        }
    }
    ctx->pc = 0x7B4194u;
label_7b4194:
    // 0x7b4194: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b4194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b4198:
    // 0x7b4198: 0x8c432b10  lw          $v1, 0x2B10($v0)
    ctx->pc = 0x7b4198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11024)));
label_7b419c:
    // 0x7b419c: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x7b419cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7b41a0:
    // 0x7b41a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b41a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b41a4:
    // 0x7b41a4: 0x3e00008  jr          $ra
label_7b41a8:
    if (ctx->pc == 0x7B41A8u) {
        ctx->pc = 0x7B41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B41A4u;
        // 0x7b41a8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B41ACu;
        goto label_7b41ac;
    }
    ctx->pc = 0x7B41A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B41A4u;
        // 0x7b41a8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B41A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B41ACu;
label_7b41ac:
    // 0x7b41ac: 0x0  nop
    ctx->pc = 0x7b41acu;
    // NOP
label_7b41b0:
    // 0x7b41b0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x7b41b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_7b41b4:
    // 0x7b41b4: 0x54450004  bnel        $v0, $a1, . + 4 + (0x4 << 2)
label_7b41b8:
    if (ctx->pc == 0x7B41B8u) {
        ctx->pc = 0x7B41B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B41B4u;
        // 0x7b41b8: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B41BCu;
        goto label_7b41bc;
    }
    ctx->pc = 0x7B41B4u;
    {
        const bool branch_taken_0x7b41b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7b41b4) {
            ctx->pc = 0x7B41B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B41B4u;
            // 0x7b41b8: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B41C8u;
            goto label_7b41c8;
        }
    }
    ctx->pc = 0x7B41BCu;
label_7b41bc:
    // 0x7b41bc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7b41bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_7b41c0:
    // 0x7b41c0: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x7b41c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
label_7b41c4:
    // 0x7b41c4: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x7b41c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_7b41c8:
    // 0x7b41c8: 0x54450004  bnel        $v0, $a1, . + 4 + (0x4 << 2)
label_7b41cc:
    if (ctx->pc == 0x7B41CCu) {
        ctx->pc = 0x7B41CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B41C8u;
        // 0x7b41cc: 0x8ca3000c  lw          $v1, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B41D0u;
        goto label_7b41d0;
    }
    ctx->pc = 0x7B41C8u;
    {
        const bool branch_taken_0x7b41c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7b41c8) {
            ctx->pc = 0x7B41CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B41C8u;
            // 0x7b41cc: 0x8ca3000c  lw          $v1, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B41DCu;
            goto label_7b41dc;
        }
    }
    ctx->pc = 0x7B41D0u;
label_7b41d0:
    // 0x7b41d0: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7b41d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_7b41d4:
    // 0x7b41d4: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x7b41d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
label_7b41d8:
    // 0x7b41d8: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x7b41d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_7b41dc:
    // 0x7b41dc: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_7b41e0:
    if (ctx->pc == 0x7B41E0u) {
        ctx->pc = 0x7B41E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B41DCu;
        // 0x7b41e0: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B41E4u;
        goto label_7b41e4;
    }
    ctx->pc = 0x7B41DCu;
    {
        const bool branch_taken_0x7b41dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b41dc) {
            ctx->pc = 0x7B41E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B41DCu;
            // 0x7b41e0: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B41F0u;
            goto label_7b41f0;
        }
    }
    ctx->pc = 0x7B41E4u;
label_7b41e4:
    // 0x7b41e4: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7b41e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_7b41e8:
    // 0x7b41e8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7b41e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_7b41ec:
    // 0x7b41ec: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7b41ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_7b41f0:
    // 0x7b41f0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_7b41f4:
    if (ctx->pc == 0x7B41F4u) {
        ctx->pc = 0x7B41F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B41F0u;
        // 0x7b41f4: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B41F8u;
        goto label_7b41f8;
    }
    ctx->pc = 0x7B41F0u;
    {
        const bool branch_taken_0x7b41f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b41f0) {
            ctx->pc = 0x7B41F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B41F0u;
            // 0x7b41f4: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4204u;
            goto label_7b4204;
        }
    }
    ctx->pc = 0x7B41F8u;
label_7b41f8:
    // 0x7b41f8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7b41f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_7b41fc:
    // 0x7b41fc: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x7b41fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_7b4200:
    // 0x7b4200: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7b4200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7b4204:
    // 0x7b4204: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7b4204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7b4208:
    // 0x7b4208: 0x3e00008  jr          $ra
label_7b420c:
    if (ctx->pc == 0x7B420Cu) {
        ctx->pc = 0x7B420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4208u;
        // 0x7b420c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4210u;
        goto label_7b4210;
    }
    ctx->pc = 0x7B4208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4208u;
        // 0x7b420c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4210u;
label_7b4210:
    // 0x7b4210: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7b4210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7b4214:
    // 0x7b4214: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7b4214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b4218:
    // 0x7b4218: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7b4218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7b421c:
    // 0x7b421c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7b421cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7b4220:
    // 0x7b4220: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x7b4220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7b4224:
    // 0x7b4224: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7b4224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7b4228:
    // 0x7b4228: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7b4228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b422c:
    // 0x7b422c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7b422cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7b4230:
    // 0x7b4230: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7b4230u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b4234:
    // 0x7b4234: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7b4234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7b4238:
    // 0x7b4238: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7b4238u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b423c:
    // 0x7b423c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7b423cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7b4240:
    // 0x7b4240: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
label_7b4244:
    if (ctx->pc == 0x7B4244u) {
        ctx->pc = 0x7B4244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4240u;
        // 0x7b4244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4248u;
        goto label_7b4248;
    }
    ctx->pc = 0x7B4240u;
    {
        const bool branch_taken_0x7b4240 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4240u;
        // 0x7b4244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4240) {
            ctx->pc = 0x7B428Cu;
            goto label_7b428c;
        }
    }
    ctx->pc = 0x7B4248u;
label_7b4248:
    // 0x7b4248: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b4248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b424c:
    // 0x7b424c: 0x24552ae8  addiu       $s5, $v0, 0x2AE8
    ctx->pc = 0x7b424cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b4250:
    // 0x7b4250: 0x6230002  bgezl       $s1, . + 4 + (0x2 << 2)
label_7b4254:
    if (ctx->pc == 0x7B4254u) {
        ctx->pc = 0x7B4254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4250u;
        // 0x7b4254: 0x8cb0000c  lw          $s0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4258u;
        goto label_7b4258;
    }
    ctx->pc = 0x7B4250u;
    {
        const bool branch_taken_0x7b4250 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x7b4250) {
            ctx->pc = 0x7B4254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4250u;
            // 0x7b4254: 0x8cb0000c  lw          $s0, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B425Cu;
            goto label_7b425c;
        }
    }
    ctx->pc = 0x7B4258u;
label_7b4258:
    // 0x7b4258: 0x8cb00008  lw          $s0, 0x8($a1)
    ctx->pc = 0x7b4258u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_7b425c:
    // 0x7b425c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_7b4260:
    if (ctx->pc == 0x7B4260u) {
        ctx->pc = 0x7B4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B425Cu;
        // 0x7b4260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4264u;
        goto label_7b4264;
    }
    ctx->pc = 0x7B425Cu;
    {
        const bool branch_taken_0x7b425c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B425Cu;
        // 0x7b4260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b425c) {
            ctx->pc = 0x7B426Cu;
            goto label_7b426c;
        }
    }
    ctx->pc = 0x7B4264u;
label_7b4264:
    // 0x7b4264: 0x8ea20028  lw          $v0, 0x28($s5)
    ctx->pc = 0x7b4264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
label_7b4268:
    // 0x7b4268: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x7b4268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7b426c:
    // 0x7b426c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7b426cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7b4270:
    // 0x7b4270: 0x240f809  jalr        $s2
label_7b4274:
    if (ctx->pc == 0x7B4274u) {
        ctx->pc = 0x7B4274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4270u;
        // 0x7b4274: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4278u;
        goto label_7b4278;
    }
    ctx->pc = 0x7B4270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x7B4278u);
        ctx->pc = 0x7B4274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4270u;
        // 0x7b4274: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4270u, 0x7B4278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4278u;
label_7b4278:
    // 0x7b4278: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b4278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b427c:
    // 0x7b427c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_7b4280:
    if (ctx->pc == 0x7B4280u) {
        ctx->pc = 0x7B4280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B427Cu;
        // 0x7b4280: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4284u;
        goto label_7b4284;
    }
    ctx->pc = 0x7B427Cu;
    {
        const bool branch_taken_0x7b427c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B427Cu;
        // 0x7b4280: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b427c) {
            ctx->pc = 0x7B428Cu;
            goto label_7b428c;
        }
    }
    ctx->pc = 0x7B4284u;
label_7b4284:
    // 0x7b4284: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
label_7b4288:
    if (ctx->pc == 0x7B4288u) {
        ctx->pc = 0x7B428Cu;
        goto label_7b428c;
    }
    ctx->pc = 0x7B4284u;
    {
        const bool branch_taken_0x7b4284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b4284) {
            ctx->pc = 0x7B4250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4250;
        }
    }
    ctx->pc = 0x7B428Cu;
label_7b428c:
    // 0x7b428c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7b428cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7b4290:
    // 0x7b4290: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7b4290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b4294:
    // 0x7b4294: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7b4294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b4298:
    // 0x7b4298: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7b4298u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_7b429c:
    // 0x7b429c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7b429cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b42a0:
    // 0x7b42a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7b42a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b42a4:
    // 0x7b42a4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7b42a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b42a8:
    // 0x7b42a8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7b42a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b42ac:
    // 0x7b42ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b42acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b42b0:
    // 0x7b42b0: 0x3e00008  jr          $ra
label_7b42b4:
    if (ctx->pc == 0x7B42B4u) {
        ctx->pc = 0x7B42B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42B0u;
        // 0x7b42b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B42B8u;
        goto label_7b42b8;
    }
    ctx->pc = 0x7B42B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B42B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42B0u;
        // 0x7b42b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B42B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B42B8u;
label_7b42b8:
    // 0x7b42b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b42b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7b42bc:
    // 0x7b42bc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7b42bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b42c0:
    // 0x7b42c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b42c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7b42c4:
    // 0x7b42c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b42c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7b42c8:
    // 0x7b42c8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7b42c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b42cc:
    // 0x7b42cc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b42ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7b42d0:
    // 0x7b42d0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7b42d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b42d4:
    // 0x7b42d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b42d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7b42d8:
    // 0x7b42d8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7b42d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b42dc:
    // 0x7b42dc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7b42dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7b42e0:
    // 0x7b42e0: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
label_7b42e4:
    if (ctx->pc == 0x7B42E4u) {
        ctx->pc = 0x7B42E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42E0u;
        // 0x7b42e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B42E8u;
        goto label_7b42e8;
    }
    ctx->pc = 0x7B42E0u;
    {
        const bool branch_taken_0x7b42e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B42E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42E0u;
        // 0x7b42e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b42e0) {
            ctx->pc = 0x7B4328u;
            goto label_7b4328;
        }
    }
    ctx->pc = 0x7B42E8u;
label_7b42e8:
    // 0x7b42e8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b42e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b42ec:
    // 0x7b42ec: 0x24542ae8  addiu       $s4, $v0, 0x2AE8
    ctx->pc = 0x7b42ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b42f0:
    // 0x7b42f0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_7b42f4:
    if (ctx->pc == 0x7B42F4u) {
        ctx->pc = 0x7B42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42F0u;
        // 0x7b42f4: 0x8cb0000c  lw          $s0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B42F8u;
        goto label_7b42f8;
    }
    ctx->pc = 0x7B42F0u;
    {
        const bool branch_taken_0x7b42f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42F0u;
        // 0x7b42f4: 0x8cb0000c  lw          $s0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b42f0) {
            ctx->pc = 0x7B4304u;
            goto label_7b4304;
        }
    }
    ctx->pc = 0x7B42F8u;
label_7b42f8:
    // 0x7b42f8: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x7b42f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_7b42fc:
    // 0x7b42fc: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4300:
    if (ctx->pc == 0x7B4300u) {
        ctx->pc = 0x7B4300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42FCu;
        // 0x7b4300: 0xa22021  addu        $a0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4304u;
        goto label_7b4304;
    }
    ctx->pc = 0x7B42FCu;
    {
        const bool branch_taken_0x7b42fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42FCu;
        // 0x7b4300: 0xa22021  addu        $a0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b42fc) {
            ctx->pc = 0x7B4308u;
            goto label_7b4308;
        }
    }
    ctx->pc = 0x7B4304u;
label_7b4304:
    // 0x7b4304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b4304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4308:
    // 0x7b4308: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b4308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7b430c:
    // 0x7b430c: 0x220f809  jalr        $s1
label_7b4310:
    if (ctx->pc == 0x7B4310u) {
        ctx->pc = 0x7B4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B430Cu;
        // 0x7b4310: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4314u;
        goto label_7b4314;
    }
    ctx->pc = 0x7B430Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x7B4314u);
        ctx->pc = 0x7B4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B430Cu;
        // 0x7b4310: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B430Cu, 0x7B4314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4314u;
label_7b4314:
    // 0x7b4314: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b4314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b4318:
    // 0x7b4318: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_7b431c:
    if (ctx->pc == 0x7B431Cu) {
        ctx->pc = 0x7B431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4318u;
        // 0x7b431c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4320u;
        goto label_7b4320;
    }
    ctx->pc = 0x7B4318u;
    {
        const bool branch_taken_0x7b4318 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4318u;
        // 0x7b431c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4318) {
            ctx->pc = 0x7B4328u;
            goto label_7b4328;
        }
    }
    ctx->pc = 0x7B4320u;
label_7b4320:
    // 0x7b4320: 0x480fff3  bltz        $a0, . + 4 + (-0xD << 2)
label_7b4324:
    if (ctx->pc == 0x7B4324u) {
        ctx->pc = 0x7B4328u;
        goto label_7b4328;
    }
    ctx->pc = 0x7B4320u;
    {
        const bool branch_taken_0x7b4320 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x7b4320) {
            ctx->pc = 0x7B42F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b42f0;
        }
    }
    ctx->pc = 0x7B4328u;
label_7b4328:
    // 0x7b4328: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7b4328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7b432c:
    // 0x7b432c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7b432cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7b4330:
    // 0x7b4330: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b4330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b4334:
    // 0x7b4334: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x7b4334u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_7b4338:
    // 0x7b4338: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b4338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b433c:
    // 0x7b433c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b433cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b4340:
    // 0x7b4340: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b4340u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b4344:
    // 0x7b4344: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7b4344u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b4348:
    // 0x7b4348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b434c:
    // 0x7b434c: 0x3e00008  jr          $ra
label_7b4350:
    if (ctx->pc == 0x7B4350u) {
        ctx->pc = 0x7B4350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B434Cu;
        // 0x7b4350: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4354u;
        goto label_7b4354;
    }
    ctx->pc = 0x7B434Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B434Cu;
        // 0x7b4350: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B434Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4354u;
label_7b4354:
    // 0x7b4354: 0x0  nop
    ctx->pc = 0x7b4354u;
    // NOP
label_7b4358:
    // 0x7b4358: 0x3e00008  jr          $ra
label_7b435c:
    if (ctx->pc == 0x7B435Cu) {
        ctx->pc = 0x7B435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4358u;
        // 0x7b435c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4360u;
        goto label_fallthrough_0x7b4358;
    }
    ctx->pc = 0x7B4358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4358u;
        // 0x7b435c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b4358:
    ctx->pc = 0x7B4360u;
}
