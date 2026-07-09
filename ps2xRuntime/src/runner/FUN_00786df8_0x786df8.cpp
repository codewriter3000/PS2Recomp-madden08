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

// Function: FUN_00786df8
// Address: 0x786df8 - 0x7872c0
void FUN_00786df8_0x786df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00786df8_0x786df8");
#endif

    switch (ctx->pc) {
        case 0x786df8u: goto label_786df8;
        case 0x786dfcu: goto label_786dfc;
        case 0x786e00u: goto label_786e00;
        case 0x786e04u: goto label_786e04;
        case 0x786e08u: goto label_786e08;
        case 0x786e0cu: goto label_786e0c;
        case 0x786e10u: goto label_786e10;
        case 0x786e14u: goto label_786e14;
        case 0x786e18u: goto label_786e18;
        case 0x786e1cu: goto label_786e1c;
        case 0x786e20u: goto label_786e20;
        case 0x786e24u: goto label_786e24;
        case 0x786e28u: goto label_786e28;
        case 0x786e2cu: goto label_786e2c;
        case 0x786e30u: goto label_786e30;
        case 0x786e34u: goto label_786e34;
        case 0x786e38u: goto label_786e38;
        case 0x786e3cu: goto label_786e3c;
        case 0x786e40u: goto label_786e40;
        case 0x786e44u: goto label_786e44;
        case 0x786e48u: goto label_786e48;
        case 0x786e4cu: goto label_786e4c;
        case 0x786e50u: goto label_786e50;
        case 0x786e54u: goto label_786e54;
        case 0x786e58u: goto label_786e58;
        case 0x786e5cu: goto label_786e5c;
        case 0x786e60u: goto label_786e60;
        case 0x786e64u: goto label_786e64;
        case 0x786e68u: goto label_786e68;
        case 0x786e6cu: goto label_786e6c;
        case 0x786e70u: goto label_786e70;
        case 0x786e74u: goto label_786e74;
        case 0x786e78u: goto label_786e78;
        case 0x786e7cu: goto label_786e7c;
        case 0x786e80u: goto label_786e80;
        case 0x786e84u: goto label_786e84;
        case 0x786e88u: goto label_786e88;
        case 0x786e8cu: goto label_786e8c;
        case 0x786e90u: goto label_786e90;
        case 0x786e94u: goto label_786e94;
        case 0x786e98u: goto label_786e98;
        case 0x786e9cu: goto label_786e9c;
        case 0x786ea0u: goto label_786ea0;
        case 0x786ea4u: goto label_786ea4;
        case 0x786ea8u: goto label_786ea8;
        case 0x786eacu: goto label_786eac;
        case 0x786eb0u: goto label_786eb0;
        case 0x786eb4u: goto label_786eb4;
        case 0x786eb8u: goto label_786eb8;
        case 0x786ebcu: goto label_786ebc;
        case 0x786ec0u: goto label_786ec0;
        case 0x786ec4u: goto label_786ec4;
        case 0x786ec8u: goto label_786ec8;
        case 0x786eccu: goto label_786ecc;
        case 0x786ed0u: goto label_786ed0;
        case 0x786ed4u: goto label_786ed4;
        case 0x786ed8u: goto label_786ed8;
        case 0x786edcu: goto label_786edc;
        case 0x786ee0u: goto label_786ee0;
        case 0x786ee4u: goto label_786ee4;
        case 0x786ee8u: goto label_786ee8;
        case 0x786eecu: goto label_786eec;
        case 0x786ef0u: goto label_786ef0;
        case 0x786ef4u: goto label_786ef4;
        case 0x786ef8u: goto label_786ef8;
        case 0x786efcu: goto label_786efc;
        case 0x786f00u: goto label_786f00;
        case 0x786f04u: goto label_786f04;
        case 0x786f08u: goto label_786f08;
        case 0x786f0cu: goto label_786f0c;
        case 0x786f10u: goto label_786f10;
        case 0x786f14u: goto label_786f14;
        case 0x786f18u: goto label_786f18;
        case 0x786f1cu: goto label_786f1c;
        case 0x786f20u: goto label_786f20;
        case 0x786f24u: goto label_786f24;
        case 0x786f28u: goto label_786f28;
        case 0x786f2cu: goto label_786f2c;
        case 0x786f30u: goto label_786f30;
        case 0x786f34u: goto label_786f34;
        case 0x786f38u: goto label_786f38;
        case 0x786f3cu: goto label_786f3c;
        case 0x786f40u: goto label_786f40;
        case 0x786f44u: goto label_786f44;
        case 0x786f48u: goto label_786f48;
        case 0x786f4cu: goto label_786f4c;
        case 0x786f50u: goto label_786f50;
        case 0x786f54u: goto label_786f54;
        case 0x786f58u: goto label_786f58;
        case 0x786f5cu: goto label_786f5c;
        case 0x786f60u: goto label_786f60;
        case 0x786f64u: goto label_786f64;
        case 0x786f68u: goto label_786f68;
        case 0x786f6cu: goto label_786f6c;
        case 0x786f70u: goto label_786f70;
        case 0x786f74u: goto label_786f74;
        case 0x786f78u: goto label_786f78;
        case 0x786f7cu: goto label_786f7c;
        case 0x786f80u: goto label_786f80;
        case 0x786f84u: goto label_786f84;
        case 0x786f88u: goto label_786f88;
        case 0x786f8cu: goto label_786f8c;
        case 0x786f90u: goto label_786f90;
        case 0x786f94u: goto label_786f94;
        case 0x786f98u: goto label_786f98;
        case 0x786f9cu: goto label_786f9c;
        case 0x786fa0u: goto label_786fa0;
        case 0x786fa4u: goto label_786fa4;
        case 0x786fa8u: goto label_786fa8;
        case 0x786facu: goto label_786fac;
        case 0x786fb0u: goto label_786fb0;
        case 0x786fb4u: goto label_786fb4;
        case 0x786fb8u: goto label_786fb8;
        case 0x786fbcu: goto label_786fbc;
        case 0x786fc0u: goto label_786fc0;
        case 0x786fc4u: goto label_786fc4;
        case 0x786fc8u: goto label_786fc8;
        case 0x786fccu: goto label_786fcc;
        case 0x786fd0u: goto label_786fd0;
        case 0x786fd4u: goto label_786fd4;
        case 0x786fd8u: goto label_786fd8;
        case 0x786fdcu: goto label_786fdc;
        case 0x786fe0u: goto label_786fe0;
        case 0x786fe4u: goto label_786fe4;
        case 0x786fe8u: goto label_786fe8;
        case 0x786fecu: goto label_786fec;
        case 0x786ff0u: goto label_786ff0;
        case 0x786ff4u: goto label_786ff4;
        case 0x786ff8u: goto label_786ff8;
        case 0x786ffcu: goto label_786ffc;
        case 0x787000u: goto label_787000;
        case 0x787004u: goto label_787004;
        case 0x787008u: goto label_787008;
        case 0x78700cu: goto label_78700c;
        case 0x787010u: goto label_787010;
        case 0x787014u: goto label_787014;
        case 0x787018u: goto label_787018;
        case 0x78701cu: goto label_78701c;
        case 0x787020u: goto label_787020;
        case 0x787024u: goto label_787024;
        case 0x787028u: goto label_787028;
        case 0x78702cu: goto label_78702c;
        case 0x787030u: goto label_787030;
        case 0x787034u: goto label_787034;
        case 0x787038u: goto label_787038;
        case 0x78703cu: goto label_78703c;
        case 0x787040u: goto label_787040;
        case 0x787044u: goto label_787044;
        case 0x787048u: goto label_787048;
        case 0x78704cu: goto label_78704c;
        case 0x787050u: goto label_787050;
        case 0x787054u: goto label_787054;
        case 0x787058u: goto label_787058;
        case 0x78705cu: goto label_78705c;
        case 0x787060u: goto label_787060;
        case 0x787064u: goto label_787064;
        case 0x787068u: goto label_787068;
        case 0x78706cu: goto label_78706c;
        case 0x787070u: goto label_787070;
        case 0x787074u: goto label_787074;
        case 0x787078u: goto label_787078;
        case 0x78707cu: goto label_78707c;
        case 0x787080u: goto label_787080;
        case 0x787084u: goto label_787084;
        case 0x787088u: goto label_787088;
        case 0x78708cu: goto label_78708c;
        case 0x787090u: goto label_787090;
        case 0x787094u: goto label_787094;
        case 0x787098u: goto label_787098;
        case 0x78709cu: goto label_78709c;
        case 0x7870a0u: goto label_7870a0;
        case 0x7870a4u: goto label_7870a4;
        case 0x7870a8u: goto label_7870a8;
        case 0x7870acu: goto label_7870ac;
        case 0x7870b0u: goto label_7870b0;
        case 0x7870b4u: goto label_7870b4;
        case 0x7870b8u: goto label_7870b8;
        case 0x7870bcu: goto label_7870bc;
        case 0x7870c0u: goto label_7870c0;
        case 0x7870c4u: goto label_7870c4;
        case 0x7870c8u: goto label_7870c8;
        case 0x7870ccu: goto label_7870cc;
        case 0x7870d0u: goto label_7870d0;
        case 0x7870d4u: goto label_7870d4;
        case 0x7870d8u: goto label_7870d8;
        case 0x7870dcu: goto label_7870dc;
        case 0x7870e0u: goto label_7870e0;
        case 0x7870e4u: goto label_7870e4;
        case 0x7870e8u: goto label_7870e8;
        case 0x7870ecu: goto label_7870ec;
        case 0x7870f0u: goto label_7870f0;
        case 0x7870f4u: goto label_7870f4;
        case 0x7870f8u: goto label_7870f8;
        case 0x7870fcu: goto label_7870fc;
        case 0x787100u: goto label_787100;
        case 0x787104u: goto label_787104;
        case 0x787108u: goto label_787108;
        case 0x78710cu: goto label_78710c;
        case 0x787110u: goto label_787110;
        case 0x787114u: goto label_787114;
        case 0x787118u: goto label_787118;
        case 0x78711cu: goto label_78711c;
        case 0x787120u: goto label_787120;
        case 0x787124u: goto label_787124;
        case 0x787128u: goto label_787128;
        case 0x78712cu: goto label_78712c;
        case 0x787130u: goto label_787130;
        case 0x787134u: goto label_787134;
        case 0x787138u: goto label_787138;
        case 0x78713cu: goto label_78713c;
        case 0x787140u: goto label_787140;
        case 0x787144u: goto label_787144;
        case 0x787148u: goto label_787148;
        case 0x78714cu: goto label_78714c;
        case 0x787150u: goto label_787150;
        case 0x787154u: goto label_787154;
        case 0x787158u: goto label_787158;
        case 0x78715cu: goto label_78715c;
        case 0x787160u: goto label_787160;
        case 0x787164u: goto label_787164;
        case 0x787168u: goto label_787168;
        case 0x78716cu: goto label_78716c;
        case 0x787170u: goto label_787170;
        case 0x787174u: goto label_787174;
        case 0x787178u: goto label_787178;
        case 0x78717cu: goto label_78717c;
        case 0x787180u: goto label_787180;
        case 0x787184u: goto label_787184;
        case 0x787188u: goto label_787188;
        case 0x78718cu: goto label_78718c;
        case 0x787190u: goto label_787190;
        case 0x787194u: goto label_787194;
        case 0x787198u: goto label_787198;
        case 0x78719cu: goto label_78719c;
        case 0x7871a0u: goto label_7871a0;
        case 0x7871a4u: goto label_7871a4;
        case 0x7871a8u: goto label_7871a8;
        case 0x7871acu: goto label_7871ac;
        case 0x7871b0u: goto label_7871b0;
        case 0x7871b4u: goto label_7871b4;
        case 0x7871b8u: goto label_7871b8;
        case 0x7871bcu: goto label_7871bc;
        case 0x7871c0u: goto label_7871c0;
        case 0x7871c4u: goto label_7871c4;
        case 0x7871c8u: goto label_7871c8;
        case 0x7871ccu: goto label_7871cc;
        case 0x7871d0u: goto label_7871d0;
        case 0x7871d4u: goto label_7871d4;
        case 0x7871d8u: goto label_7871d8;
        case 0x7871dcu: goto label_7871dc;
        case 0x7871e0u: goto label_7871e0;
        case 0x7871e4u: goto label_7871e4;
        case 0x7871e8u: goto label_7871e8;
        case 0x7871ecu: goto label_7871ec;
        case 0x7871f0u: goto label_7871f0;
        case 0x7871f4u: goto label_7871f4;
        case 0x7871f8u: goto label_7871f8;
        case 0x7871fcu: goto label_7871fc;
        case 0x787200u: goto label_787200;
        case 0x787204u: goto label_787204;
        case 0x787208u: goto label_787208;
        case 0x78720cu: goto label_78720c;
        case 0x787210u: goto label_787210;
        case 0x787214u: goto label_787214;
        case 0x787218u: goto label_787218;
        case 0x78721cu: goto label_78721c;
        case 0x787220u: goto label_787220;
        case 0x787224u: goto label_787224;
        case 0x787228u: goto label_787228;
        case 0x78722cu: goto label_78722c;
        case 0x787230u: goto label_787230;
        case 0x787234u: goto label_787234;
        case 0x787238u: goto label_787238;
        case 0x78723cu: goto label_78723c;
        case 0x787240u: goto label_787240;
        case 0x787244u: goto label_787244;
        case 0x787248u: goto label_787248;
        case 0x78724cu: goto label_78724c;
        case 0x787250u: goto label_787250;
        case 0x787254u: goto label_787254;
        case 0x787258u: goto label_787258;
        case 0x78725cu: goto label_78725c;
        case 0x787260u: goto label_787260;
        case 0x787264u: goto label_787264;
        case 0x787268u: goto label_787268;
        case 0x78726cu: goto label_78726c;
        case 0x787270u: goto label_787270;
        case 0x787274u: goto label_787274;
        case 0x787278u: goto label_787278;
        case 0x78727cu: goto label_78727c;
        case 0x787280u: goto label_787280;
        case 0x787284u: goto label_787284;
        case 0x787288u: goto label_787288;
        case 0x78728cu: goto label_78728c;
        case 0x787290u: goto label_787290;
        case 0x787294u: goto label_787294;
        case 0x787298u: goto label_787298;
        case 0x78729cu: goto label_78729c;
        case 0x7872a0u: goto label_7872a0;
        case 0x7872a4u: goto label_7872a4;
        case 0x7872a8u: goto label_7872a8;
        case 0x7872acu: goto label_7872ac;
        case 0x7872b0u: goto label_7872b0;
        case 0x7872b4u: goto label_7872b4;
        case 0x7872b8u: goto label_7872b8;
        case 0x7872bcu: goto label_7872bc;
        default: break;
    }

    ctx->pc = 0x786df8u;

label_786df8:
    // 0x786df8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x786df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_786dfc:
    // 0x786dfc: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x786dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
label_786e00:
    // 0x786e00: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x786e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_786e04:
    // 0x786e04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x786e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_786e08:
    // 0x786e08: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x786e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_786e0c:
    // 0x786e0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x786e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_786e10:
    // 0x786e10: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x786e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_786e14:
    // 0x786e14: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x786e14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_786e18:
    // 0x786e18: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x786e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
label_786e1c:
    // 0x786e1c: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x786e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
label_786e20:
    // 0x786e20: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x786e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
label_786e24:
    // 0x786e24: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x786e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_786e28:
    // 0x786e28: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x786e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
label_786e2c:
    // 0x786e2c: 0xc1e19cc  jal         func_786730
label_786e30:
    if (ctx->pc == 0x786E30u) {
        ctx->pc = 0x786E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786E2Cu;
        // 0x786e30: 0xffb20030  sd          $s2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786E34u;
        goto label_786e34;
    }
    ctx->pc = 0x786E2Cu;
    SET_GPR_U32(ctx, 31, 0x786E34u);
    ctx->pc = 0x786E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786E2Cu;
    // 0x786e30: 0xffb20030  sd          $s2, 0x30($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786730u, 0x786E2Cu, 0x786E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786E34u;
label_786e34:
    // 0x786e34: 0x14400116  bnez        $v0, . + 4 + (0x116 << 2)
label_786e38:
    if (ctx->pc == 0x786E38u) {
        ctx->pc = 0x786E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786E34u;
        // 0x786e38: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786E3Cu;
        goto label_786e3c;
    }
    ctx->pc = 0x786E34u;
    {
        const bool branch_taken_0x786e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786E34u;
        // 0x786e38: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786e34) {
            ctx->pc = 0x787290u;
            goto label_787290;
        }
    }
    ctx->pc = 0x786E3Cu;
label_786e3c:
    // 0x786e3c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_786e40:
    if (ctx->pc == 0x786E40u) {
        ctx->pc = 0x786E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786E3Cu;
        // 0x786e40: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786E44u;
        goto label_786e44;
    }
    ctx->pc = 0x786E3Cu;
    {
        const bool branch_taken_0x786e3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x786E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786E3Cu;
        // 0x786e40: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786e3c) {
            ctx->pc = 0x786E4Cu;
            goto label_786e4c;
        }
    }
    ctx->pc = 0x786E44u;
label_786e44:
    // 0x786e44: 0x1000000d  b           . + 4 + (0xD << 2)
label_786e48:
    if (ctx->pc == 0x786E48u) {
        ctx->pc = 0x786E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786E44u;
        // 0x786e48: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786E4Cu;
        goto label_786e4c;
    }
    ctx->pc = 0x786E44u;
    {
        const bool branch_taken_0x786e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786E44u;
        // 0x786e48: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786e44) {
            ctx->pc = 0x786E7Cu;
            goto label_786e7c;
        }
    }
    ctx->pc = 0x786E4Cu;
label_786e4c:
    // 0x786e4c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x786e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_786e50:
    // 0x786e50: 0x3c050078  lui         $a1, 0x78
    ctx->pc = 0x786e50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)120 << 16));
label_786e54:
    // 0x786e54: 0x3c080078  lui         $t0, 0x78
    ctx->pc = 0x786e54u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
label_786e58:
    // 0x786e58: 0x24a56bb0  addiu       $a1, $a1, 0x6BB0
    ctx->pc = 0x786e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27568));
label_786e5c:
    // 0x786e5c: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x786e5cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_786e60:
    // 0x786e60: 0x25086d90  addiu       $t0, $t0, 0x6D90
    ctx->pc = 0x786e60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28048));
label_786e64:
    // 0x786e64: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x786e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_786e68:
    // 0x786e68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x786e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_786e6c:
    // 0x786e6c: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x786e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
label_786e70:
    // 0x786e70: 0xc1e1cf6  jal         func_7873D8
label_786e74:
    if (ctx->pc == 0x786E74u) {
        ctx->pc = 0x786E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786E70u;
        // 0x786e74: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786E78u;
        goto label_786e78;
    }
    ctx->pc = 0x786E70u;
    SET_GPR_U32(ctx, 31, 0x786E78u);
    ctx->pc = 0x786E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786E70u;
    // 0x786e74: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x786E70u, 0x786E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786E78u;
label_786e78:
    // 0x786e78: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x786e78u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_786e7c:
    // 0x786e7c: 0x5540007b  bnel        $t2, $zero, . + 4 + (0x7B << 2)
label_786e80:
    if (ctx->pc == 0x786E80u) {
        ctx->pc = 0x786E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786E7Cu;
        // 0x786e80: 0x8d430004  lw          $v1, 0x4($t2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786E84u;
        goto label_786e84;
    }
    ctx->pc = 0x786E7Cu;
    {
        const bool branch_taken_0x786e7c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x786e7c) {
            ctx->pc = 0x786E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x786E7Cu;
            // 0x786e80: 0x8d430004  lw          $v1, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78706Cu;
            goto label_78706c;
        }
    }
    ctx->pc = 0x786E84u;
label_786e84:
    // 0x786e84: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
label_786e88:
    if (ctx->pc == 0x786E88u) {
        ctx->pc = 0x786E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786E84u;
        // 0x786e88: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786E8Cu;
        goto label_786e8c;
    }
    ctx->pc = 0x786E84u;
    {
        const bool branch_taken_0x786e84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x786e84) {
            ctx->pc = 0x786E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x786E84u;
            // 0x786e88: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x786E94u;
            goto label_786e94;
        }
    }
    ctx->pc = 0x786E8Cu;
label_786e8c:
    // 0x786e8c: 0x1000000c  b           . + 4 + (0xC << 2)
label_786e90:
    if (ctx->pc == 0x786E90u) {
        ctx->pc = 0x786E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786E8Cu;
        // 0x786e90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786E94u;
        goto label_786e94;
    }
    ctx->pc = 0x786E8Cu;
    {
        const bool branch_taken_0x786e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786E8Cu;
        // 0x786e90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786e8c) {
            ctx->pc = 0x786EC0u;
            goto label_786ec0;
        }
    }
    ctx->pc = 0x786E94u;
label_786e94:
    // 0x786e94: 0x3c050078  lui         $a1, 0x78
    ctx->pc = 0x786e94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)120 << 16));
label_786e98:
    // 0x786e98: 0x3c080078  lui         $t0, 0x78
    ctx->pc = 0x786e98u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
label_786e9c:
    // 0x786e9c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x786e9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_786ea0:
    // 0x786ea0: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x786ea0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_786ea4:
    // 0x786ea4: 0x24a57ae0  addiu       $a1, $a1, 0x7AE0
    ctx->pc = 0x786ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31456));
label_786ea8:
    // 0x786ea8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x786ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_786eac:
    // 0x786eac: 0x25086d90  addiu       $t0, $t0, 0x6D90
    ctx->pc = 0x786eacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28048));
label_786eb0:
    // 0x786eb0: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x786eb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
label_786eb4:
    // 0x786eb4: 0xc1e1cf6  jal         func_7873D8
label_786eb8:
    if (ctx->pc == 0x786EB8u) {
        ctx->pc = 0x786EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786EB4u;
        // 0x786eb8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786EBCu;
        goto label_786ebc;
    }
    ctx->pc = 0x786EB4u;
    SET_GPR_U32(ctx, 31, 0x786EBCu);
    ctx->pc = 0x786EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786EB4u;
    // 0x786eb8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x786EB4u, 0x786EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786EBCu;
label_786ebc:
    // 0x786ebc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x786ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_786ec0:
    // 0x786ec0: 0x120000f3  beqz        $s0, . + 4 + (0xF3 << 2)
label_786ec4:
    if (ctx->pc == 0x786EC4u) {
        ctx->pc = 0x786EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786EC0u;
        // 0x786ec4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786EC8u;
        goto label_786ec8;
    }
    ctx->pc = 0x786EC0u;
    {
        const bool branch_taken_0x786ec0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x786EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786EC0u;
        // 0x786ec4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786ec0) {
            ctx->pc = 0x787290u;
            goto label_787290;
        }
    }
    ctx->pc = 0x786EC8u;
label_786ec8:
    // 0x786ec8: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
label_786ecc:
    if (ctx->pc == 0x786ECCu) {
        ctx->pc = 0x786ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786EC8u;
        // 0x786ecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786ED0u;
        goto label_786ed0;
    }
    ctx->pc = 0x786EC8u;
    {
        const bool branch_taken_0x786ec8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x786ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786EC8u;
        // 0x786ecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786ec8) {
            ctx->pc = 0x786EFCu;
            goto label_786efc;
        }
    }
    ctx->pc = 0x786ED0u;
label_786ed0:
    // 0x786ed0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x786ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_786ed4:
    // 0x786ed4: 0x3c050078  lui         $a1, 0x78
    ctx->pc = 0x786ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)120 << 16));
label_786ed8:
    // 0x786ed8: 0x3c080078  lui         $t0, 0x78
    ctx->pc = 0x786ed8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
label_786edc:
    // 0x786edc: 0x24a57ae0  addiu       $a1, $a1, 0x7AE0
    ctx->pc = 0x786edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31456));
label_786ee0:
    // 0x786ee0: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x786ee0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_786ee4:
    // 0x786ee4: 0x25086d90  addiu       $t0, $t0, 0x6D90
    ctx->pc = 0x786ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28048));
label_786ee8:
    // 0x786ee8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x786ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_786eec:
    // 0x786eec: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x786eecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_786ef0:
    // 0x786ef0: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x786ef0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_786ef4:
    // 0x786ef4: 0xc1e1cf6  jal         func_7873D8
label_786ef8:
    if (ctx->pc == 0x786EF8u) {
        ctx->pc = 0x786EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786EF4u;
        // 0x786ef8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786EFCu;
        goto label_786efc;
    }
    ctx->pc = 0x786EF4u;
    SET_GPR_U32(ctx, 31, 0x786EFCu);
    ctx->pc = 0x786EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786EF4u;
    // 0x786ef8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x786EF4u, 0x786EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786EFCu;
label_786efc:
    // 0x786efc: 0x504000e4  beql        $v0, $zero, . + 4 + (0xE4 << 2)
label_786f00:
    if (ctx->pc == 0x786F00u) {
        ctx->pc = 0x786F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786EFCu;
        // 0x786f00: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786F04u;
        goto label_786f04;
    }
    ctx->pc = 0x786EFCu;
    {
        const bool branch_taken_0x786efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x786efc) {
            ctx->pc = 0x786F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x786EFCu;
            // 0x786f00: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x787290u;
            goto label_787290;
        }
    }
    ctx->pc = 0x786F04u;
label_786f04:
    // 0x786f04: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x786f04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_786f08:
    // 0x786f08: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x786f08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_786f0c:
    // 0x786f0c: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_786f10:
    if (ctx->pc == 0x786F10u) {
        ctx->pc = 0x786F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786F0Cu;
        // 0x786f10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786F14u;
        goto label_786f14;
    }
    ctx->pc = 0x786F0Cu;
    {
        const bool branch_taken_0x786f0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x786F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786F0Cu;
        // 0x786f10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786f0c) {
            ctx->pc = 0x786F40u;
            goto label_786f40;
        }
    }
    ctx->pc = 0x786F14u;
label_786f14:
    // 0x786f14: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x786f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_786f18:
    // 0x786f18: 0x3c050078  lui         $a1, 0x78
    ctx->pc = 0x786f18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)120 << 16));
label_786f1c:
    // 0x786f1c: 0x3c080078  lui         $t0, 0x78
    ctx->pc = 0x786f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
label_786f20:
    // 0x786f20: 0x24a57a70  addiu       $a1, $a1, 0x7A70
    ctx->pc = 0x786f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31344));
label_786f24:
    // 0x786f24: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x786f24u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_786f28:
    // 0x786f28: 0x25086d90  addiu       $t0, $t0, 0x6D90
    ctx->pc = 0x786f28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28048));
label_786f2c:
    // 0x786f2c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x786f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_786f30:
    // 0x786f30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x786f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_786f34:
    // 0x786f34: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x786f34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
label_786f38:
    // 0x786f38: 0xc1e1cf6  jal         func_7873D8
label_786f3c:
    if (ctx->pc == 0x786F3Cu) {
        ctx->pc = 0x786F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786F38u;
        // 0x786f3c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786F40u;
        goto label_786f40;
    }
    ctx->pc = 0x786F38u;
    SET_GPR_U32(ctx, 31, 0x786F40u);
    ctx->pc = 0x786F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786F38u;
    // 0x786f3c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x786F38u, 0x786F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786F40u;
label_786f40:
    // 0x786f40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_786f44:
    if (ctx->pc == 0x786F44u) {
        ctx->pc = 0x786F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786F40u;
        // 0x786f44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786F48u;
        goto label_786f48;
    }
    ctx->pc = 0x786F40u;
    {
        const bool branch_taken_0x786f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x786F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786F40u;
        // 0x786f44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786f40) {
            ctx->pc = 0x786F50u;
            goto label_786f50;
        }
    }
    ctx->pc = 0x786F48u;
label_786f48:
    // 0x786f48: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x786f48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_786f4c:
    // 0x786f4c: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x786f4cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_786f50:
    // 0x786f50: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
label_786f54:
    if (ctx->pc == 0x786F54u) {
        ctx->pc = 0x786F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786F50u;
        // 0x786f54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786F58u;
        goto label_786f58;
    }
    ctx->pc = 0x786F50u;
    {
        const bool branch_taken_0x786f50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x786F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786F50u;
        // 0x786f54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786f50) {
            ctx->pc = 0x786F84u;
            goto label_786f84;
        }
    }
    ctx->pc = 0x786F58u;
label_786f58:
    // 0x786f58: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x786f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_786f5c:
    // 0x786f5c: 0x3c050078  lui         $a1, 0x78
    ctx->pc = 0x786f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)120 << 16));
label_786f60:
    // 0x786f60: 0x3c080078  lui         $t0, 0x78
    ctx->pc = 0x786f60u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
label_786f64:
    // 0x786f64: 0x24a57a70  addiu       $a1, $a1, 0x7A70
    ctx->pc = 0x786f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31344));
label_786f68:
    // 0x786f68: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x786f68u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_786f6c:
    // 0x786f6c: 0x25086d90  addiu       $t0, $t0, 0x6D90
    ctx->pc = 0x786f6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28048));
label_786f70:
    // 0x786f70: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x786f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_786f74:
    // 0x786f74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x786f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_786f78:
    // 0x786f78: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x786f78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_786f7c:
    // 0x786f7c: 0xc1e1cf6  jal         func_7873D8
label_786f80:
    if (ctx->pc == 0x786F80u) {
        ctx->pc = 0x786F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786F7Cu;
        // 0x786f80: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786F84u;
        goto label_786f84;
    }
    ctx->pc = 0x786F7Cu;
    SET_GPR_U32(ctx, 31, 0x786F84u);
    ctx->pc = 0x786F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786F7Cu;
    // 0x786f80: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x786F7Cu, 0x786F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786F84u;
label_786f84:
    // 0x786f84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_786f88:
    if (ctx->pc == 0x786F88u) {
        ctx->pc = 0x786F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786F84u;
        // 0x786f88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786F8Cu;
        goto label_786f8c;
    }
    ctx->pc = 0x786F84u;
    {
        const bool branch_taken_0x786f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x786F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786F84u;
        // 0x786f88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786f84) {
            ctx->pc = 0x786F94u;
            goto label_786f94;
        }
    }
    ctx->pc = 0x786F8Cu;
label_786f8c:
    // 0x786f8c: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x786f8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_786f90:
    // 0x786f90: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x786f90u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_786f94:
    // 0x786f94: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x786f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_786f98:
    // 0x786f98: 0x32540001  andi        $s4, $s2, 0x1
    ctx->pc = 0x786f98u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_786f9c:
    // 0x786f9c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x786f9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_786fa0:
    // 0x786fa0: 0x144000bb  bnez        $v0, . + 4 + (0xBB << 2)
label_786fa4:
    if (ctx->pc == 0x786FA4u) {
        ctx->pc = 0x786FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786FA0u;
        // 0x786fa4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786FA8u;
        goto label_786fa8;
    }
    ctx->pc = 0x786FA0u;
    {
        const bool branch_taken_0x786fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786FA0u;
        // 0x786fa4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786fa0) {
            ctx->pc = 0x787290u;
            goto label_787290;
        }
    }
    ctx->pc = 0x786FA8u;
label_786fa8:
    // 0x786fa8: 0x32630002  andi        $v1, $s3, 0x2
    ctx->pc = 0x786fa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
label_786fac:
    // 0x786fac: 0x32420002  andi        $v0, $s2, 0x2
    ctx->pc = 0x786facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
label_786fb0:
    // 0x786fb0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x786fb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_786fb4:
    // 0x786fb4: 0x144000b6  bnez        $v0, . + 4 + (0xB6 << 2)
label_786fb8:
    if (ctx->pc == 0x786FB8u) {
        ctx->pc = 0x786FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786FB4u;
        // 0x786fb8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786FBCu;
        goto label_786fbc;
    }
    ctx->pc = 0x786FB4u;
    {
        const bool branch_taken_0x786fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786FB4u;
        // 0x786fb8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786fb4) {
            ctx->pc = 0x787290u;
            goto label_787290;
        }
    }
    ctx->pc = 0x786FBCu;
label_786fbc:
    // 0x786fbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x786fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_786fc0:
    // 0x786fc0: 0xc1e19cc  jal         func_786730
label_786fc4:
    if (ctx->pc == 0x786FC4u) {
        ctx->pc = 0x786FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786FC0u;
        // 0x786fc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786FC8u;
        goto label_786fc8;
    }
    ctx->pc = 0x786FC0u;
    SET_GPR_U32(ctx, 31, 0x786FC8u);
    ctx->pc = 0x786FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786FC0u;
    // 0x786fc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786730u, 0x786FC0u, 0x786FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786FC8u;
label_786fc8:
    // 0x786fc8: 0x544000b0  bnel        $v0, $zero, . + 4 + (0xB0 << 2)
label_786fcc:
    if (ctx->pc == 0x786FCCu) {
        ctx->pc = 0x786FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786FC8u;
        // 0x786fcc: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786FD0u;
        goto label_786fd0;
    }
    ctx->pc = 0x786FC8u;
    {
        const bool branch_taken_0x786fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x786fc8) {
            ctx->pc = 0x786FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x786FC8u;
            // 0x786fcc: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78728Cu;
            goto label_78728c;
        }
    }
    ctx->pc = 0x786FD0u;
label_786fd0:
    // 0x786fd0: 0xc1e1d22  jal         func_787488
label_786fd4:
    if (ctx->pc == 0x786FD4u) {
        ctx->pc = 0x786FD8u;
        goto label_786fd8;
    }
    ctx->pc = 0x786FD0u;
    SET_GPR_U32(ctx, 31, 0x786FD8u);
    ctx->pc = 0x787488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787488u, 0x786FD0u, 0x786FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786FD8u;
label_786fd8:
    // 0x786fd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x786fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_786fdc:
    // 0x786fdc: 0xc1e19cc  jal         func_786730
label_786fe0:
    if (ctx->pc == 0x786FE0u) {
        ctx->pc = 0x786FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786FDCu;
        // 0x786fe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786FE4u;
        goto label_786fe4;
    }
    ctx->pc = 0x786FDCu;
    SET_GPR_U32(ctx, 31, 0x786FE4u);
    ctx->pc = 0x786FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786FDCu;
    // 0x786fe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786730u, 0x786FDCu, 0x786FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786FE4u;
label_786fe4:
    // 0x786fe4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_786fe8:
    if (ctx->pc == 0x786FE8u) {
        ctx->pc = 0x786FECu;
        goto label_786fec;
    }
    ctx->pc = 0x786FE4u;
    {
        const bool branch_taken_0x786fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x786fe4) {
            ctx->pc = 0x787024u;
            goto label_787024;
        }
    }
    ctx->pc = 0x786FECu;
label_786fec:
    // 0x786fec: 0x120000a6  beqz        $s0, . + 4 + (0xA6 << 2)
label_786ff0:
    if (ctx->pc == 0x786FF0u) {
        ctx->pc = 0x786FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786FECu;
        // 0x786ff0: 0x3c080078  lui         $t0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786FF4u;
        goto label_786ff4;
    }
    ctx->pc = 0x786FECu;
    {
        const bool branch_taken_0x786fec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x786FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786FECu;
        // 0x786ff0: 0x3c080078  lui         $t0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786fec) {
            ctx->pc = 0x787288u;
            goto label_787288;
        }
    }
    ctx->pc = 0x786FF4u;
label_786ff4:
    // 0x786ff4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x786ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_786ff8:
    // 0x786ff8: 0x3c050078  lui         $a1, 0x78
    ctx->pc = 0x786ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)120 << 16));
label_786ffc:
    // 0x786ffc: 0x24a57990  addiu       $a1, $a1, 0x7990
    ctx->pc = 0x786ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31120));
label_787000:
    // 0x787000: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x787000u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_787004:
    // 0x787004: 0x25086d90  addiu       $t0, $t0, 0x6D90
    ctx->pc = 0x787004u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28048));
label_787008:
    // 0x787008: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x787008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_78700c:
    // 0x78700c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x78700cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_787010:
    // 0x787010: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x787010u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
label_787014:
    // 0x787014: 0xc1e1cf6  jal         func_7873D8
label_787018:
    if (ctx->pc == 0x787018u) {
        ctx->pc = 0x787018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787014u;
        // 0x787018: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78701Cu;
        goto label_78701c;
    }
    ctx->pc = 0x787014u;
    SET_GPR_U32(ctx, 31, 0x78701Cu);
    ctx->pc = 0x787018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787014u;
    // 0x787018: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x787014u, 0x78701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78701Cu;
label_78701c:
    // 0x78701c: 0x5040009b  beql        $v0, $zero, . + 4 + (0x9B << 2)
label_787020:
    if (ctx->pc == 0x787020u) {
        ctx->pc = 0x787020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78701Cu;
        // 0x787020: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787024u;
        goto label_787024;
    }
    ctx->pc = 0x78701Cu;
    {
        const bool branch_taken_0x78701c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78701c) {
            ctx->pc = 0x787020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78701Cu;
            // 0x787020: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78728Cu;
            goto label_78728c;
        }
    }
    ctx->pc = 0x787024u;
label_787024:
    // 0x787024: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
label_787028:
    if (ctx->pc == 0x787028u) {
        ctx->pc = 0x787028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787024u;
        // 0x787028: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78702Cu;
        goto label_78702c;
    }
    ctx->pc = 0x787024u;
    {
        const bool branch_taken_0x787024 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x787024) {
            ctx->pc = 0x787028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x787024u;
            // 0x787028: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x787034u;
            goto label_787034;
        }
    }
    ctx->pc = 0x78702Cu;
label_78702c:
    // 0x78702c: 0x1000000c  b           . + 4 + (0xC << 2)
label_787030:
    if (ctx->pc == 0x787030u) {
        ctx->pc = 0x787030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78702Cu;
        // 0x787030: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787034u;
        goto label_787034;
    }
    ctx->pc = 0x78702Cu;
    {
        const bool branch_taken_0x78702c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78702Cu;
        // 0x787030: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78702c) {
            ctx->pc = 0x787060u;
            goto label_787060;
        }
    }
    ctx->pc = 0x787034u;
label_787034:
    // 0x787034: 0x3c050078  lui         $a1, 0x78
    ctx->pc = 0x787034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)120 << 16));
label_787038:
    // 0x787038: 0x3c080078  lui         $t0, 0x78
    ctx->pc = 0x787038u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
label_78703c:
    // 0x78703c: 0x24a56bb0  addiu       $a1, $a1, 0x6BB0
    ctx->pc = 0x78703cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27568));
label_787040:
    // 0x787040: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x787040u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_787044:
    // 0x787044: 0x25086d90  addiu       $t0, $t0, 0x6D90
    ctx->pc = 0x787044u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28048));
label_787048:
    // 0x787048: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x787048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_78704c:
    // 0x78704c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x78704cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_787050:
    // 0x787050: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x787050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
label_787054:
    // 0x787054: 0xc1e1cf6  jal         func_7873D8
label_787058:
    if (ctx->pc == 0x787058u) {
        ctx->pc = 0x787058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787054u;
        // 0x787058: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78705Cu;
        goto label_78705c;
    }
    ctx->pc = 0x787054u;
    SET_GPR_U32(ctx, 31, 0x78705Cu);
    ctx->pc = 0x787058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787054u;
    // 0x787058: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x787054u, 0x78705Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78705Cu;
label_78705c:
    // 0x78705c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x78705cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_787060:
    // 0x787060: 0x1140000d  beqz        $t2, . + 4 + (0xD << 2)
label_787064:
    if (ctx->pc == 0x787064u) {
        ctx->pc = 0x787068u;
        goto label_787068;
    }
    ctx->pc = 0x787060u;
    {
        const bool branch_taken_0x787060 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x787060) {
            ctx->pc = 0x787098u;
            goto label_787098;
        }
    }
    ctx->pc = 0x787068u;
label_787068:
    // 0x787068: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x787068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
label_78706c:
    // 0x78706c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x78706cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_787070:
    // 0x787070: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x787070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_787074:
    // 0x787074: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x787074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_787078:
    // 0x787078: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x787078u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_78707c:
    // 0x78707c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x78707cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_787080:
    // 0x787080: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x787080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_787084:
    // 0x787084: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x787084u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_787088:
    // 0x787088: 0x40f809  jalr        $v0
label_78708c:
    if (ctx->pc == 0x78708Cu) {
        ctx->pc = 0x78708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787088u;
        // 0x78708c: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787090u;
        goto label_787090;
    }
    ctx->pc = 0x787088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x787090u);
        ctx->pc = 0x78708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787088u;
        // 0x78708c: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787088u, 0x787090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x787090u;
label_787090:
    // 0x787090: 0x1000007e  b           . + 4 + (0x7E << 2)
label_787094:
    if (ctx->pc == 0x787094u) {
        ctx->pc = 0x787094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787090u;
        // 0x787094: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787098u;
        goto label_787098;
    }
    ctx->pc = 0x787090u;
    {
        const bool branch_taken_0x787090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787090u;
        // 0x787094: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787090) {
            ctx->pc = 0x78728Cu;
            goto label_78728c;
        }
    }
    ctx->pc = 0x787098u;
label_787098:
    // 0x787098: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
label_78709c:
    if (ctx->pc == 0x78709Cu) {
        ctx->pc = 0x78709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787098u;
        // 0x78709c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7870A0u;
        goto label_7870a0;
    }
    ctx->pc = 0x787098u;
    {
        const bool branch_taken_0x787098 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x787098) {
            ctx->pc = 0x78709Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x787098u;
            // 0x78709c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7870A8u;
            goto label_7870a8;
        }
    }
    ctx->pc = 0x7870A0u;
label_7870a0:
    // 0x7870a0: 0x1000000c  b           . + 4 + (0xC << 2)
label_7870a4:
    if (ctx->pc == 0x7870A4u) {
        ctx->pc = 0x7870A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7870A0u;
        // 0x7870a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7870A8u;
        goto label_7870a8;
    }
    ctx->pc = 0x7870A0u;
    {
        const bool branch_taken_0x7870a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7870A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7870A0u;
        // 0x7870a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7870a0) {
            ctx->pc = 0x7870D4u;
            goto label_7870d4;
        }
    }
    ctx->pc = 0x7870A8u;
label_7870a8:
    // 0x7870a8: 0x3c050078  lui         $a1, 0x78
    ctx->pc = 0x7870a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)120 << 16));
label_7870ac:
    // 0x7870ac: 0x3c080078  lui         $t0, 0x78
    ctx->pc = 0x7870acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
label_7870b0:
    // 0x7870b0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x7870b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7870b4:
    // 0x7870b4: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x7870b4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_7870b8:
    // 0x7870b8: 0x24a57ae0  addiu       $a1, $a1, 0x7AE0
    ctx->pc = 0x7870b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31456));
label_7870bc:
    // 0x7870bc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7870bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7870c0:
    // 0x7870c0: 0x25086d90  addiu       $t0, $t0, 0x6D90
    ctx->pc = 0x7870c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28048));
label_7870c4:
    // 0x7870c4: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x7870c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
label_7870c8:
    // 0x7870c8: 0xc1e1cf6  jal         func_7873D8
label_7870cc:
    if (ctx->pc == 0x7870CCu) {
        ctx->pc = 0x7870CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7870C8u;
        // 0x7870cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7870D0u;
        goto label_7870d0;
    }
    ctx->pc = 0x7870C8u;
    SET_GPR_U32(ctx, 31, 0x7870D0u);
    ctx->pc = 0x7870CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7870C8u;
    // 0x7870cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x7870C8u, 0x7870D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7870D0u;
label_7870d0:
    // 0x7870d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7870d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7870d4:
    // 0x7870d4: 0x1200006e  beqz        $s0, . + 4 + (0x6E << 2)
label_7870d8:
    if (ctx->pc == 0x7870D8u) {
        ctx->pc = 0x7870D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7870D4u;
        // 0x7870d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7870DCu;
        goto label_7870dc;
    }
    ctx->pc = 0x7870D4u;
    {
        const bool branch_taken_0x7870d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7870D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7870D4u;
        // 0x7870d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7870d4) {
            ctx->pc = 0x787290u;
            goto label_787290;
        }
    }
    ctx->pc = 0x7870DCu;
label_7870dc:
    // 0x7870dc: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
label_7870e0:
    if (ctx->pc == 0x7870E0u) {
        ctx->pc = 0x7870E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7870DCu;
        // 0x7870e0: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7870E4u;
        goto label_7870e4;
    }
    ctx->pc = 0x7870DCu;
    {
        const bool branch_taken_0x7870dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7870dc) {
            ctx->pc = 0x7870E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7870DCu;
            // 0x7870e0: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7870ECu;
            goto label_7870ec;
        }
    }
    ctx->pc = 0x7870E4u;
label_7870e4:
    // 0x7870e4: 0x1000000c  b           . + 4 + (0xC << 2)
label_7870e8:
    if (ctx->pc == 0x7870E8u) {
        ctx->pc = 0x7870E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7870E4u;
        // 0x7870e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7870ECu;
        goto label_7870ec;
    }
    ctx->pc = 0x7870E4u;
    {
        const bool branch_taken_0x7870e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7870E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7870E4u;
        // 0x7870e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7870e4) {
            ctx->pc = 0x787118u;
            goto label_787118;
        }
    }
    ctx->pc = 0x7870ECu;
label_7870ec:
    // 0x7870ec: 0x3c050078  lui         $a1, 0x78
    ctx->pc = 0x7870ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)120 << 16));
label_7870f0:
    // 0x7870f0: 0x3c080078  lui         $t0, 0x78
    ctx->pc = 0x7870f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
label_7870f4:
    // 0x7870f4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x7870f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7870f8:
    // 0x7870f8: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x7870f8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_7870fc:
    // 0x7870fc: 0x24a57ae0  addiu       $a1, $a1, 0x7AE0
    ctx->pc = 0x7870fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31456));
label_787100:
    // 0x787100: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x787100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_787104:
    // 0x787104: 0x25086d90  addiu       $t0, $t0, 0x6D90
    ctx->pc = 0x787104u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28048));
label_787108:
    // 0x787108: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x787108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_78710c:
    // 0x78710c: 0xc1e1cf6  jal         func_7873D8
label_787110:
    if (ctx->pc == 0x787110u) {
        ctx->pc = 0x787110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78710Cu;
        // 0x787110: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787114u;
        goto label_787114;
    }
    ctx->pc = 0x78710Cu;
    SET_GPR_U32(ctx, 31, 0x787114u);
    ctx->pc = 0x787110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78710Cu;
    // 0x787110: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x78710Cu, 0x787114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787114u;
label_787114:
    // 0x787114: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x787114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_787118:
    // 0x787118: 0x1220005c  beqz        $s1, . + 4 + (0x5C << 2)
label_78711c:
    if (ctx->pc == 0x78711Cu) {
        ctx->pc = 0x78711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787118u;
        // 0x78711c: 0x3c1e0078  lui         $fp, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)120 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787120u;
        goto label_787120;
    }
    ctx->pc = 0x787118u;
    {
        const bool branch_taken_0x787118 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x78711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787118u;
        // 0x78711c: 0x3c1e0078  lui         $fp, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)120 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787118) {
            ctx->pc = 0x78728Cu;
            goto label_78728c;
        }
    }
    ctx->pc = 0x787120u;
label_787120:
    // 0x787120: 0x8e310008  lw          $s1, 0x8($s1)
    ctx->pc = 0x787120u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_787124:
    // 0x787124: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x787124u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_787128:
    // 0x787128: 0x3c150078  lui         $s5, 0x78
    ctx->pc = 0x787128u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)120 << 16));
label_78712c:
    // 0x78712c: 0x10000024  b           . + 4 + (0x24 << 2)
label_787130:
    if (ctx->pc == 0x787130u) {
        ctx->pc = 0x787130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78712Cu;
        // 0x787130: 0x3c170078  lui         $s7, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)120 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787134u;
        goto label_787134;
    }
    ctx->pc = 0x78712Cu;
    {
        const bool branch_taken_0x78712c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78712Cu;
        // 0x787130: 0x3c170078  lui         $s7, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)120 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78712c) {
            ctx->pc = 0x7871C0u;
            goto label_7871c0;
        }
    }
    ctx->pc = 0x787134u;
label_787134:
    // 0x787134: 0x0  nop
    ctx->pc = 0x787134u;
    // NOP
label_787138:
    // 0x787138: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
label_78713c:
    if (ctx->pc == 0x78713Cu) {
        ctx->pc = 0x78713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787138u;
        // 0x78713c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787140u;
        goto label_787140;
    }
    ctx->pc = 0x787138u;
    {
        const bool branch_taken_0x787138 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x787138) {
            ctx->pc = 0x78713Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x787138u;
            // 0x78713c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x787148u;
            goto label_787148;
        }
    }
    ctx->pc = 0x787140u;
label_787140:
    // 0x787140: 0x1000000a  b           . + 4 + (0xA << 2)
label_787144:
    if (ctx->pc == 0x787144u) {
        ctx->pc = 0x787144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787140u;
        // 0x787144: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787148u;
        goto label_787148;
    }
    ctx->pc = 0x787140u;
    {
        const bool branch_taken_0x787140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787140u;
        // 0x787144: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787140) {
            ctx->pc = 0x78716Cu;
            goto label_78716c;
        }
    }
    ctx->pc = 0x787148u;
label_787148:
    // 0x787148: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x787148u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_78714c:
    // 0x78714c: 0x26e57ae0  addiu       $a1, $s7, 0x7AE0
    ctx->pc = 0x78714cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 31456));
label_787150:
    // 0x787150: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x787150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_787154:
    // 0x787154: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x787154u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_787158:
    // 0x787158: 0x26a86d90  addiu       $t0, $s5, 0x6D90
    ctx->pc = 0x787158u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 28048));
label_78715c:
    // 0x78715c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x78715cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_787160:
    // 0x787160: 0xc1e1cf6  jal         func_7873D8
label_787164:
    if (ctx->pc == 0x787164u) {
        ctx->pc = 0x787164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787160u;
        // 0x787164: 0x2273821  addu        $a3, $s1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787168u;
        goto label_787168;
    }
    ctx->pc = 0x787160u;
    SET_GPR_U32(ctx, 31, 0x787168u);
    ctx->pc = 0x787164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787160u;
    // 0x787164: 0x2273821  addu        $a3, $s1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x787160u, 0x787168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787168u;
label_787168:
    // 0x787168: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x787168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78716c:
    // 0x78716c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
label_787170:
    if (ctx->pc == 0x787170u) {
        ctx->pc = 0x787170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78716Cu;
        // 0x787170: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787174u;
        goto label_787174;
    }
    ctx->pc = 0x78716Cu;
    {
        const bool branch_taken_0x78716c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x78716c) {
            ctx->pc = 0x787170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78716Cu;
            // 0x787170: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78717Cu;
            goto label_78717c;
        }
    }
    ctx->pc = 0x787174u;
label_787174:
    // 0x787174: 0x1000000a  b           . + 4 + (0xA << 2)
label_787178:
    if (ctx->pc == 0x787178u) {
        ctx->pc = 0x787178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787174u;
        // 0x787178: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78717Cu;
        goto label_78717c;
    }
    ctx->pc = 0x787174u;
    {
        const bool branch_taken_0x787174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787174u;
        // 0x787178: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787174) {
            ctx->pc = 0x7871A0u;
            goto label_7871a0;
        }
    }
    ctx->pc = 0x78717Cu;
label_78717c:
    // 0x78717c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x78717cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_787180:
    // 0x787180: 0x26e57ae0  addiu       $a1, $s7, 0x7AE0
    ctx->pc = 0x787180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 31456));
label_787184:
    // 0x787184: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x787184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_787188:
    // 0x787188: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x787188u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_78718c:
    // 0x78718c: 0x26a86d90  addiu       $t0, $s5, 0x6D90
    ctx->pc = 0x78718cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 28048));
label_787190:
    // 0x787190: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x787190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_787194:
    // 0x787194: 0xc1e1cf6  jal         func_7873D8
label_787198:
    if (ctx->pc == 0x787198u) {
        ctx->pc = 0x787198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787194u;
        // 0x787198: 0x2073821  addu        $a3, $s0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78719Cu;
        goto label_78719c;
    }
    ctx->pc = 0x787194u;
    SET_GPR_U32(ctx, 31, 0x78719Cu);
    ctx->pc = 0x787198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787194u;
    // 0x787198: 0x2073821  addu        $a3, $s0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x787194u, 0x78719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78719Cu;
label_78719c:
    // 0x78719c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x78719cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7871a0:
    // 0x7871a0: 0x1220003b  beqz        $s1, . + 4 + (0x3B << 2)
label_7871a4:
    if (ctx->pc == 0x7871A4u) {
        ctx->pc = 0x7871A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7871A0u;
        // 0x7871a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7871A8u;
        goto label_7871a8;
    }
    ctx->pc = 0x7871A0u;
    {
        const bool branch_taken_0x7871a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7871A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7871A0u;
        // 0x7871a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7871a0) {
            ctx->pc = 0x787290u;
            goto label_787290;
        }
    }
    ctx->pc = 0x7871A8u;
label_7871a8:
    // 0x7871a8: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
label_7871ac:
    if (ctx->pc == 0x7871ACu) {
        ctx->pc = 0x7871ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7871A8u;
        // 0x7871ac: 0x3a420001  xori        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7871B0u;
        goto label_7871b0;
    }
    ctx->pc = 0x7871A8u;
    {
        const bool branch_taken_0x7871a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7871ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7871A8u;
        // 0x7871ac: 0x3a420001  xori        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7871a8) {
            ctx->pc = 0x78728Cu;
            goto label_78728c;
        }
    }
    ctx->pc = 0x7871B0u;
label_7871b0:
    // 0x7871b0: 0x8e310008  lw          $s1, 0x8($s1)
    ctx->pc = 0x7871b0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7871b4:
    // 0x7871b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7871b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7871b8:
    // 0x7871b8: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x7871b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7871bc:
    // 0x7871bc: 0x2a00b  movn        $s4, $zero, $v0
    ctx->pc = 0x7871bcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_7871c0:
    // 0x7871c0: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_7871c4:
    if (ctx->pc == 0x7871C4u) {
        ctx->pc = 0x7871C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7871C0u;
        // 0x7871c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7871C8u;
        goto label_7871c8;
    }
    ctx->pc = 0x7871C0u;
    {
        const bool branch_taken_0x7871c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7871C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7871C0u;
        // 0x7871c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7871c0) {
            ctx->pc = 0x7871ECu;
            goto label_7871ec;
        }
    }
    ctx->pc = 0x7871C8u;
label_7871c8:
    // 0x7871c8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7871c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7871cc:
    // 0x7871cc: 0x27c57a70  addiu       $a1, $fp, 0x7A70
    ctx->pc = 0x7871ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 31344));
label_7871d0:
    // 0x7871d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7871d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7871d4:
    // 0x7871d4: 0x26a86d90  addiu       $t0, $s5, 0x6D90
    ctx->pc = 0x7871d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 28048));
label_7871d8:
    // 0x7871d8: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x7871d8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_7871dc:
    // 0x7871dc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x7871dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7871e0:
    // 0x7871e0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7871e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7871e4:
    // 0x7871e4: 0xc1e1cf6  jal         func_7873D8
label_7871e8:
    if (ctx->pc == 0x7871E8u) {
        ctx->pc = 0x7871E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7871E4u;
        // 0x7871e8: 0x2073821  addu        $a3, $s0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7871ECu;
        goto label_7871ec;
    }
    ctx->pc = 0x7871E4u;
    SET_GPR_U32(ctx, 31, 0x7871ECu);
    ctx->pc = 0x7871E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7871E4u;
    // 0x7871e8: 0x2073821  addu        $a3, $s0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x7871E4u, 0x7871ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7871ECu;
label_7871ec:
    // 0x7871ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7871f0:
    if (ctx->pc == 0x7871F0u) {
        ctx->pc = 0x7871F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7871ECu;
        // 0x7871f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7871F4u;
        goto label_7871f4;
    }
    ctx->pc = 0x7871ECu;
    {
        const bool branch_taken_0x7871ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7871F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7871ECu;
        // 0x7871f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7871ec) {
            ctx->pc = 0x7871FCu;
            goto label_7871fc;
        }
    }
    ctx->pc = 0x7871F4u;
label_7871f4:
    // 0x7871f4: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x7871f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7871f8:
    // 0x7871f8: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x7871f8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7871fc:
    // 0x7871fc: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
label_787200:
    if (ctx->pc == 0x787200u) {
        ctx->pc = 0x787200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7871FCu;
        // 0x787200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787204u;
        goto label_787204;
    }
    ctx->pc = 0x7871FCu;
    {
        const bool branch_taken_0x7871fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x787200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7871FCu;
        // 0x787200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7871fc) {
            ctx->pc = 0x787228u;
            goto label_787228;
        }
    }
    ctx->pc = 0x787204u;
label_787204:
    // 0x787204: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x787204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_787208:
    // 0x787208: 0x27c57a70  addiu       $a1, $fp, 0x7A70
    ctx->pc = 0x787208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 31344));
label_78720c:
    // 0x78720c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x78720cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_787210:
    // 0x787210: 0x26a86d90  addiu       $t0, $s5, 0x6D90
    ctx->pc = 0x787210u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 28048));
label_787214:
    // 0x787214: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x787214u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_787218:
    // 0x787218: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x787218u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_78721c:
    // 0x78721c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x78721cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_787220:
    // 0x787220: 0xc1e1cf6  jal         func_7873D8
label_787224:
    if (ctx->pc == 0x787224u) {
        ctx->pc = 0x787224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787220u;
        // 0x787224: 0x2273821  addu        $a3, $s1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787228u;
        goto label_787228;
    }
    ctx->pc = 0x787220u;
    SET_GPR_U32(ctx, 31, 0x787228u);
    ctx->pc = 0x787224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787220u;
    // 0x787224: 0x2273821  addu        $a3, $s1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7873D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7873D8u, 0x787220u, 0x787228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787228u;
label_787228:
    // 0x787228: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_78722c:
    if (ctx->pc == 0x78722Cu) {
        ctx->pc = 0x78722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787228u;
        // 0x78722c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787230u;
        goto label_787230;
    }
    ctx->pc = 0x787228u;
    {
        const bool branch_taken_0x787228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787228u;
        // 0x78722c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787228) {
            ctx->pc = 0x787238u;
            goto label_787238;
        }
    }
    ctx->pc = 0x787230u;
label_787230:
    // 0x787230: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x787230u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_787234:
    // 0x787234: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x787234u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_787238:
    // 0x787238: 0x32660001  andi        $a2, $s3, 0x1
    ctx->pc = 0x787238u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_78723c:
    // 0x78723c: 0x32450001  andi        $a1, $s2, 0x1
    ctx->pc = 0x78723cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_787240:
    // 0x787240: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x787240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_787244:
    // 0x787244: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_787248:
    if (ctx->pc == 0x787248u) {
        ctx->pc = 0x787248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787244u;
        // 0x787248: 0x32640002  andi        $a0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x78724Cu;
        goto label_78724c;
    }
    ctx->pc = 0x787244u;
    {
        const bool branch_taken_0x787244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787244u;
        // 0x787248: 0x32640002  andi        $a0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x787244) {
            ctx->pc = 0x78728Cu;
            goto label_78728c;
        }
    }
    ctx->pc = 0x78724Cu;
label_78724c:
    // 0x78724c: 0x32430002  andi        $v1, $s2, 0x2
    ctx->pc = 0x78724cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
label_787250:
    // 0x787250: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x787250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_787254:
    // 0x787254: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_787258:
    if (ctx->pc == 0x787258u) {
        ctx->pc = 0x787258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787254u;
        // 0x787258: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78725Cu;
        goto label_78725c;
    }
    ctx->pc = 0x787254u;
    {
        const bool branch_taken_0x787254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787254u;
        // 0x787258: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787254) {
            ctx->pc = 0x787290u;
            goto label_787290;
        }
    }
    ctx->pc = 0x78725Cu;
label_78725c:
    // 0x78725c: 0x56800006  bnel        $s4, $zero, . + 4 + (0x6 << 2)
label_787260:
    if (ctx->pc == 0x787260u) {
        ctx->pc = 0x787260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78725Cu;
        // 0x787260: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787264u;
        goto label_787264;
    }
    ctx->pc = 0x78725Cu;
    {
        const bool branch_taken_0x78725c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x78725c) {
            ctx->pc = 0x787260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78725Cu;
            // 0x787260: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x787278u;
            goto label_787278;
        }
    }
    ctx->pc = 0x787264u;
label_787264:
    // 0x787264: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x787264u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_787268:
    // 0x787268: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_78726c:
    if (ctx->pc == 0x78726Cu) {
        ctx->pc = 0x78726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787268u;
        // 0x78726c: 0x83102a  slt         $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x787270u;
        goto label_787270;
    }
    ctx->pc = 0x787268u;
    {
        const bool branch_taken_0x787268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787268u;
        // 0x78726c: 0x83102a  slt         $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x787268) {
            ctx->pc = 0x78728Cu;
            goto label_78728c;
        }
    }
    ctx->pc = 0x787270u;
label_787270:
    // 0x787270: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_787274:
    if (ctx->pc == 0x787274u) {
        ctx->pc = 0x787274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787270u;
        // 0x787274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787278u;
        goto label_787278;
    }
    ctx->pc = 0x787270u;
    {
        const bool branch_taken_0x787270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787270u;
        // 0x787274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787270) {
            ctx->pc = 0x78728Cu;
            goto label_78728c;
        }
    }
    ctx->pc = 0x787278u;
label_787278:
    // 0x787278: 0xc1e19cc  jal         func_786730
label_78727c:
    if (ctx->pc == 0x78727Cu) {
        ctx->pc = 0x78727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787278u;
        // 0x78727c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787280u;
        goto label_787280;
    }
    ctx->pc = 0x787278u;
    SET_GPR_U32(ctx, 31, 0x787280u);
    ctx->pc = 0x78727Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787278u;
    // 0x78727c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786730u, 0x787278u, 0x787280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787280u;
label_787280:
    // 0x787280: 0x1040ffad  beqz        $v0, . + 4 + (-0x53 << 2)
label_787284:
    if (ctx->pc == 0x787284u) {
        ctx->pc = 0x787288u;
        goto label_787288;
    }
    ctx->pc = 0x787280u;
    {
        const bool branch_taken_0x787280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x787280) {
            ctx->pc = 0x787138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_787138;
        }
    }
    ctx->pc = 0x787288u;
label_787288:
    // 0x787288: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x787288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_78728c:
    // 0x78728c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x78728cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_787290:
    // 0x787290: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x787290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_787294:
    // 0x787294: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x787294u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_787298:
    // 0x787298: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x787298u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_78729c:
    // 0x78729c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x78729cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_7872a0:
    // 0x7872a0: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x7872a0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_7872a4:
    // 0x7872a4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x7872a4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_7872a8:
    // 0x7872a8: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x7872a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7872ac:
    // 0x7872ac: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x7872acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_7872b0:
    // 0x7872b0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x7872b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7872b4:
    // 0x7872b4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x7872b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7872b8:
    // 0x7872b8: 0x3e00008  jr          $ra
label_7872bc:
    if (ctx->pc == 0x7872BCu) {
        ctx->pc = 0x7872BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7872B8u;
        // 0x7872bc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7872C0u;
        goto label_fallthrough_0x7872b8;
    }
    ctx->pc = 0x7872B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7872BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7872B8u;
        // 0x7872bc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7872B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7872b8:
    ctx->pc = 0x7872C0u;
}
