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

// Function: FUN_00723d00
// Address: 0x723d00 - 0x7241c8
void FUN_00723d00_0x723d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00723d00_0x723d00");
#endif

    switch (ctx->pc) {
        case 0x723d00u: goto label_723d00;
        case 0x723d04u: goto label_723d04;
        case 0x723d08u: goto label_723d08;
        case 0x723d0cu: goto label_723d0c;
        case 0x723d10u: goto label_723d10;
        case 0x723d14u: goto label_723d14;
        case 0x723d18u: goto label_723d18;
        case 0x723d1cu: goto label_723d1c;
        case 0x723d20u: goto label_723d20;
        case 0x723d24u: goto label_723d24;
        case 0x723d28u: goto label_723d28;
        case 0x723d2cu: goto label_723d2c;
        case 0x723d30u: goto label_723d30;
        case 0x723d34u: goto label_723d34;
        case 0x723d38u: goto label_723d38;
        case 0x723d3cu: goto label_723d3c;
        case 0x723d40u: goto label_723d40;
        case 0x723d44u: goto label_723d44;
        case 0x723d48u: goto label_723d48;
        case 0x723d4cu: goto label_723d4c;
        case 0x723d50u: goto label_723d50;
        case 0x723d54u: goto label_723d54;
        case 0x723d58u: goto label_723d58;
        case 0x723d5cu: goto label_723d5c;
        case 0x723d60u: goto label_723d60;
        case 0x723d64u: goto label_723d64;
        case 0x723d68u: goto label_723d68;
        case 0x723d6cu: goto label_723d6c;
        case 0x723d70u: goto label_723d70;
        case 0x723d74u: goto label_723d74;
        case 0x723d78u: goto label_723d78;
        case 0x723d7cu: goto label_723d7c;
        case 0x723d80u: goto label_723d80;
        case 0x723d84u: goto label_723d84;
        case 0x723d88u: goto label_723d88;
        case 0x723d8cu: goto label_723d8c;
        case 0x723d90u: goto label_723d90;
        case 0x723d94u: goto label_723d94;
        case 0x723d98u: goto label_723d98;
        case 0x723d9cu: goto label_723d9c;
        case 0x723da0u: goto label_723da0;
        case 0x723da4u: goto label_723da4;
        case 0x723da8u: goto label_723da8;
        case 0x723dacu: goto label_723dac;
        case 0x723db0u: goto label_723db0;
        case 0x723db4u: goto label_723db4;
        case 0x723db8u: goto label_723db8;
        case 0x723dbcu: goto label_723dbc;
        case 0x723dc0u: goto label_723dc0;
        case 0x723dc4u: goto label_723dc4;
        case 0x723dc8u: goto label_723dc8;
        case 0x723dccu: goto label_723dcc;
        case 0x723dd0u: goto label_723dd0;
        case 0x723dd4u: goto label_723dd4;
        case 0x723dd8u: goto label_723dd8;
        case 0x723ddcu: goto label_723ddc;
        case 0x723de0u: goto label_723de0;
        case 0x723de4u: goto label_723de4;
        case 0x723de8u: goto label_723de8;
        case 0x723decu: goto label_723dec;
        case 0x723df0u: goto label_723df0;
        case 0x723df4u: goto label_723df4;
        case 0x723df8u: goto label_723df8;
        case 0x723dfcu: goto label_723dfc;
        case 0x723e00u: goto label_723e00;
        case 0x723e04u: goto label_723e04;
        case 0x723e08u: goto label_723e08;
        case 0x723e0cu: goto label_723e0c;
        case 0x723e10u: goto label_723e10;
        case 0x723e14u: goto label_723e14;
        case 0x723e18u: goto label_723e18;
        case 0x723e1cu: goto label_723e1c;
        case 0x723e20u: goto label_723e20;
        case 0x723e24u: goto label_723e24;
        case 0x723e28u: goto label_723e28;
        case 0x723e2cu: goto label_723e2c;
        case 0x723e30u: goto label_723e30;
        case 0x723e34u: goto label_723e34;
        case 0x723e38u: goto label_723e38;
        case 0x723e3cu: goto label_723e3c;
        case 0x723e40u: goto label_723e40;
        case 0x723e44u: goto label_723e44;
        case 0x723e48u: goto label_723e48;
        case 0x723e4cu: goto label_723e4c;
        case 0x723e50u: goto label_723e50;
        case 0x723e54u: goto label_723e54;
        case 0x723e58u: goto label_723e58;
        case 0x723e5cu: goto label_723e5c;
        case 0x723e60u: goto label_723e60;
        case 0x723e64u: goto label_723e64;
        case 0x723e68u: goto label_723e68;
        case 0x723e6cu: goto label_723e6c;
        case 0x723e70u: goto label_723e70;
        case 0x723e74u: goto label_723e74;
        case 0x723e78u: goto label_723e78;
        case 0x723e7cu: goto label_723e7c;
        case 0x723e80u: goto label_723e80;
        case 0x723e84u: goto label_723e84;
        case 0x723e88u: goto label_723e88;
        case 0x723e8cu: goto label_723e8c;
        case 0x723e90u: goto label_723e90;
        case 0x723e94u: goto label_723e94;
        case 0x723e98u: goto label_723e98;
        case 0x723e9cu: goto label_723e9c;
        case 0x723ea0u: goto label_723ea0;
        case 0x723ea4u: goto label_723ea4;
        case 0x723ea8u: goto label_723ea8;
        case 0x723eacu: goto label_723eac;
        case 0x723eb0u: goto label_723eb0;
        case 0x723eb4u: goto label_723eb4;
        case 0x723eb8u: goto label_723eb8;
        case 0x723ebcu: goto label_723ebc;
        case 0x723ec0u: goto label_723ec0;
        case 0x723ec4u: goto label_723ec4;
        case 0x723ec8u: goto label_723ec8;
        case 0x723eccu: goto label_723ecc;
        case 0x723ed0u: goto label_723ed0;
        case 0x723ed4u: goto label_723ed4;
        case 0x723ed8u: goto label_723ed8;
        case 0x723edcu: goto label_723edc;
        case 0x723ee0u: goto label_723ee0;
        case 0x723ee4u: goto label_723ee4;
        case 0x723ee8u: goto label_723ee8;
        case 0x723eecu: goto label_723eec;
        case 0x723ef0u: goto label_723ef0;
        case 0x723ef4u: goto label_723ef4;
        case 0x723ef8u: goto label_723ef8;
        case 0x723efcu: goto label_723efc;
        case 0x723f00u: goto label_723f00;
        case 0x723f04u: goto label_723f04;
        case 0x723f08u: goto label_723f08;
        case 0x723f0cu: goto label_723f0c;
        case 0x723f10u: goto label_723f10;
        case 0x723f14u: goto label_723f14;
        case 0x723f18u: goto label_723f18;
        case 0x723f1cu: goto label_723f1c;
        case 0x723f20u: goto label_723f20;
        case 0x723f24u: goto label_723f24;
        case 0x723f28u: goto label_723f28;
        case 0x723f2cu: goto label_723f2c;
        case 0x723f30u: goto label_723f30;
        case 0x723f34u: goto label_723f34;
        case 0x723f38u: goto label_723f38;
        case 0x723f3cu: goto label_723f3c;
        case 0x723f40u: goto label_723f40;
        case 0x723f44u: goto label_723f44;
        case 0x723f48u: goto label_723f48;
        case 0x723f4cu: goto label_723f4c;
        case 0x723f50u: goto label_723f50;
        case 0x723f54u: goto label_723f54;
        case 0x723f58u: goto label_723f58;
        case 0x723f5cu: goto label_723f5c;
        case 0x723f60u: goto label_723f60;
        case 0x723f64u: goto label_723f64;
        case 0x723f68u: goto label_723f68;
        case 0x723f6cu: goto label_723f6c;
        case 0x723f70u: goto label_723f70;
        case 0x723f74u: goto label_723f74;
        case 0x723f78u: goto label_723f78;
        case 0x723f7cu: goto label_723f7c;
        case 0x723f80u: goto label_723f80;
        case 0x723f84u: goto label_723f84;
        case 0x723f88u: goto label_723f88;
        case 0x723f8cu: goto label_723f8c;
        case 0x723f90u: goto label_723f90;
        case 0x723f94u: goto label_723f94;
        case 0x723f98u: goto label_723f98;
        case 0x723f9cu: goto label_723f9c;
        case 0x723fa0u: goto label_723fa0;
        case 0x723fa4u: goto label_723fa4;
        case 0x723fa8u: goto label_723fa8;
        case 0x723facu: goto label_723fac;
        case 0x723fb0u: goto label_723fb0;
        case 0x723fb4u: goto label_723fb4;
        case 0x723fb8u: goto label_723fb8;
        case 0x723fbcu: goto label_723fbc;
        case 0x723fc0u: goto label_723fc0;
        case 0x723fc4u: goto label_723fc4;
        case 0x723fc8u: goto label_723fc8;
        case 0x723fccu: goto label_723fcc;
        case 0x723fd0u: goto label_723fd0;
        case 0x723fd4u: goto label_723fd4;
        case 0x723fd8u: goto label_723fd8;
        case 0x723fdcu: goto label_723fdc;
        case 0x723fe0u: goto label_723fe0;
        case 0x723fe4u: goto label_723fe4;
        case 0x723fe8u: goto label_723fe8;
        case 0x723fecu: goto label_723fec;
        case 0x723ff0u: goto label_723ff0;
        case 0x723ff4u: goto label_723ff4;
        case 0x723ff8u: goto label_723ff8;
        case 0x723ffcu: goto label_723ffc;
        case 0x724000u: goto label_724000;
        case 0x724004u: goto label_724004;
        case 0x724008u: goto label_724008;
        case 0x72400cu: goto label_72400c;
        case 0x724010u: goto label_724010;
        case 0x724014u: goto label_724014;
        case 0x724018u: goto label_724018;
        case 0x72401cu: goto label_72401c;
        case 0x724020u: goto label_724020;
        case 0x724024u: goto label_724024;
        case 0x724028u: goto label_724028;
        case 0x72402cu: goto label_72402c;
        case 0x724030u: goto label_724030;
        case 0x724034u: goto label_724034;
        case 0x724038u: goto label_724038;
        case 0x72403cu: goto label_72403c;
        case 0x724040u: goto label_724040;
        case 0x724044u: goto label_724044;
        case 0x724048u: goto label_724048;
        case 0x72404cu: goto label_72404c;
        case 0x724050u: goto label_724050;
        case 0x724054u: goto label_724054;
        case 0x724058u: goto label_724058;
        case 0x72405cu: goto label_72405c;
        case 0x724060u: goto label_724060;
        case 0x724064u: goto label_724064;
        case 0x724068u: goto label_724068;
        case 0x72406cu: goto label_72406c;
        case 0x724070u: goto label_724070;
        case 0x724074u: goto label_724074;
        case 0x724078u: goto label_724078;
        case 0x72407cu: goto label_72407c;
        case 0x724080u: goto label_724080;
        case 0x724084u: goto label_724084;
        case 0x724088u: goto label_724088;
        case 0x72408cu: goto label_72408c;
        case 0x724090u: goto label_724090;
        case 0x724094u: goto label_724094;
        case 0x724098u: goto label_724098;
        case 0x72409cu: goto label_72409c;
        case 0x7240a0u: goto label_7240a0;
        case 0x7240a4u: goto label_7240a4;
        case 0x7240a8u: goto label_7240a8;
        case 0x7240acu: goto label_7240ac;
        case 0x7240b0u: goto label_7240b0;
        case 0x7240b4u: goto label_7240b4;
        case 0x7240b8u: goto label_7240b8;
        case 0x7240bcu: goto label_7240bc;
        case 0x7240c0u: goto label_7240c0;
        case 0x7240c4u: goto label_7240c4;
        case 0x7240c8u: goto label_7240c8;
        case 0x7240ccu: goto label_7240cc;
        case 0x7240d0u: goto label_7240d0;
        case 0x7240d4u: goto label_7240d4;
        case 0x7240d8u: goto label_7240d8;
        case 0x7240dcu: goto label_7240dc;
        case 0x7240e0u: goto label_7240e0;
        case 0x7240e4u: goto label_7240e4;
        case 0x7240e8u: goto label_7240e8;
        case 0x7240ecu: goto label_7240ec;
        case 0x7240f0u: goto label_7240f0;
        case 0x7240f4u: goto label_7240f4;
        case 0x7240f8u: goto label_7240f8;
        case 0x7240fcu: goto label_7240fc;
        case 0x724100u: goto label_724100;
        case 0x724104u: goto label_724104;
        case 0x724108u: goto label_724108;
        case 0x72410cu: goto label_72410c;
        case 0x724110u: goto label_724110;
        case 0x724114u: goto label_724114;
        case 0x724118u: goto label_724118;
        case 0x72411cu: goto label_72411c;
        case 0x724120u: goto label_724120;
        case 0x724124u: goto label_724124;
        case 0x724128u: goto label_724128;
        case 0x72412cu: goto label_72412c;
        case 0x724130u: goto label_724130;
        case 0x724134u: goto label_724134;
        case 0x724138u: goto label_724138;
        case 0x72413cu: goto label_72413c;
        case 0x724140u: goto label_724140;
        case 0x724144u: goto label_724144;
        case 0x724148u: goto label_724148;
        case 0x72414cu: goto label_72414c;
        case 0x724150u: goto label_724150;
        case 0x724154u: goto label_724154;
        case 0x724158u: goto label_724158;
        case 0x72415cu: goto label_72415c;
        case 0x724160u: goto label_724160;
        case 0x724164u: goto label_724164;
        case 0x724168u: goto label_724168;
        case 0x72416cu: goto label_72416c;
        case 0x724170u: goto label_724170;
        case 0x724174u: goto label_724174;
        case 0x724178u: goto label_724178;
        case 0x72417cu: goto label_72417c;
        case 0x724180u: goto label_724180;
        case 0x724184u: goto label_724184;
        case 0x724188u: goto label_724188;
        case 0x72418cu: goto label_72418c;
        case 0x724190u: goto label_724190;
        case 0x724194u: goto label_724194;
        case 0x724198u: goto label_724198;
        case 0x72419cu: goto label_72419c;
        case 0x7241a0u: goto label_7241a0;
        case 0x7241a4u: goto label_7241a4;
        case 0x7241a8u: goto label_7241a8;
        case 0x7241acu: goto label_7241ac;
        case 0x7241b0u: goto label_7241b0;
        case 0x7241b4u: goto label_7241b4;
        case 0x7241b8u: goto label_7241b8;
        case 0x7241bcu: goto label_7241bc;
        case 0x7241c0u: goto label_7241c0;
        case 0x7241c4u: goto label_7241c4;
        default: break;
    }

    ctx->pc = 0x723d00u;

label_723d00:
    // 0x723d00: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x723d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_723d04:
    // 0x723d04: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x723d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_723d08:
    // 0x723d08: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x723d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_723d0c:
    // 0x723d0c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x723d0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_723d10:
    // 0x723d10: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x723d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_723d14:
    // 0x723d14: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x723d14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_723d18:
    // 0x723d18: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x723d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
label_723d1c:
    // 0x723d1c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x723d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_723d20:
    // 0x723d20: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x723d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_723d24:
    // 0x723d24: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x723d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_723d28:
    // 0x723d28: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x723d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_723d2c:
    // 0x723d2c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x723d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_723d30:
    // 0x723d30: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x723d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_723d34:
    // 0x723d34: 0xc1cc6ce  jal         func_731B38
label_723d38:
    if (ctx->pc == 0x723D38u) {
        ctx->pc = 0x723D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D34u;
        // 0x723d38: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723D3Cu;
        goto label_723d3c;
    }
    ctx->pc = 0x723D34u;
    SET_GPR_U32(ctx, 31, 0x723D3Cu);
    ctx->pc = 0x723D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723D34u;
    // 0x723d38: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731B38u, 0x723D34u, 0x723D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723D3Cu;
label_723d3c:
    // 0x723d3c: 0x96630020  lhu         $v1, 0x20($s3)
    ctx->pc = 0x723d3cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 32)));
label_723d40:
    // 0x723d40: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x723d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_723d44:
    // 0x723d44: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x723d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
label_723d48:
    // 0x723d48: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x723d48u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_723d4c:
    // 0x723d4c: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x723d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
label_723d50:
    // 0x723d50: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x723d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_723d54:
    // 0x723d54: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x723d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_723d58:
    // 0x723d58: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x723d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
label_723d5c:
    // 0x723d5c: 0x10620076  beq         $v1, $v0, . + 4 + (0x76 << 2)
label_723d60:
    if (ctx->pc == 0x723D60u) {
        ctx->pc = 0x723D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D5Cu;
        // 0x723d60: 0x28620089  slti        $v0, $v1, 0x89 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)137) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x723D64u;
        goto label_723d64;
    }
    ctx->pc = 0x723D5Cu;
    {
        const bool branch_taken_0x723d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x723D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D5Cu;
        // 0x723d60: 0x28620089  slti        $v0, $v1, 0x89 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)137) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x723d5c) {
            ctx->pc = 0x723F38u;
            goto label_723f38;
        }
    }
    ctx->pc = 0x723D64u;
label_723d64:
    // 0x723d64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_723d68:
    if (ctx->pc == 0x723D68u) {
        ctx->pc = 0x723D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D64u;
        // 0x723d68: 0x24020087  addiu       $v0, $zero, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723D6Cu;
        goto label_723d6c;
    }
    ctx->pc = 0x723D64u;
    {
        const bool branch_taken_0x723d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x723D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D64u;
        // 0x723d68: 0x24020087  addiu       $v0, $zero, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723d64) {
            ctx->pc = 0x723D7Cu;
            goto label_723d7c;
        }
    }
    ctx->pc = 0x723D6Cu;
label_723d6c:
    // 0x723d6c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_723d70:
    if (ctx->pc == 0x723D70u) {
        ctx->pc = 0x723D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D6Cu;
        // 0x723d70: 0x9382cc74  lbu         $v0, -0x338C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723D74u;
        goto label_723d74;
    }
    ctx->pc = 0x723D6Cu;
    {
        const bool branch_taken_0x723d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x723D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D6Cu;
        // 0x723d70: 0x9382cc74  lbu         $v0, -0x338C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723d6c) {
            ctx->pc = 0x723D98u;
            goto label_723d98;
        }
    }
    ctx->pc = 0x723D74u;
label_723d74:
    // 0x723d74: 0x100000ec  b           . + 4 + (0xEC << 2)
label_723d78:
    if (ctx->pc == 0x723D78u) {
        ctx->pc = 0x723D7Cu;
        goto label_723d7c;
    }
    ctx->pc = 0x723D74u;
    {
        const bool branch_taken_0x723d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x723d74) {
            ctx->pc = 0x724128u;
            goto label_724128;
        }
    }
    ctx->pc = 0x723D7Cu;
label_723d7c:
    // 0x723d7c: 0x24020089  addiu       $v0, $zero, 0x89
    ctx->pc = 0x723d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
label_723d80:
    // 0x723d80: 0x10620054  beq         $v1, $v0, . + 4 + (0x54 << 2)
label_723d84:
    if (ctx->pc == 0x723D84u) {
        ctx->pc = 0x723D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D80u;
        // 0x723d84: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723D88u;
        goto label_723d88;
    }
    ctx->pc = 0x723D80u;
    {
        const bool branch_taken_0x723d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x723D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D80u;
        // 0x723d84: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723d80) {
            ctx->pc = 0x723ED4u;
            goto label_723ed4;
        }
    }
    ctx->pc = 0x723D88u;
label_723d88:
    // 0x723d88: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
label_723d8c:
    if (ctx->pc == 0x723D8Cu) {
        ctx->pc = 0x723D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D88u;
        // 0x723d8c: 0x9382cc74  lbu         $v0, -0x338C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723D90u;
        goto label_723d90;
    }
    ctx->pc = 0x723D88u;
    {
        const bool branch_taken_0x723d88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x723D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D88u;
        // 0x723d8c: 0x9382cc74  lbu         $v0, -0x338C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723d88) {
            ctx->pc = 0x723E9Cu;
            goto label_723e9c;
        }
    }
    ctx->pc = 0x723D90u;
label_723d90:
    // 0x723d90: 0x100000e5  b           . + 4 + (0xE5 << 2)
label_723d94:
    if (ctx->pc == 0x723D94u) {
        ctx->pc = 0x723D98u;
        goto label_723d98;
    }
    ctx->pc = 0x723D90u;
    {
        const bool branch_taken_0x723d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x723d90) {
            ctx->pc = 0x724128u;
            goto label_724128;
        }
    }
    ctx->pc = 0x723D98u;
label_723d98:
    // 0x723d98: 0x14400100  bnez        $v0, . + 4 + (0x100 << 2)
label_723d9c:
    if (ctx->pc == 0x723D9Cu) {
        ctx->pc = 0x723D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D98u;
        // 0x723d9c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723DA0u;
        goto label_723da0;
    }
    ctx->pc = 0x723D98u;
    {
        const bool branch_taken_0x723d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x723D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723D98u;
        // 0x723d9c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723d98) {
            ctx->pc = 0x72419Cu;
            goto label_72419c;
        }
    }
    ctx->pc = 0x723DA0u;
label_723da0:
    // 0x723da0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x723da0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_723da4:
    // 0x723da4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x723da4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_723da8:
    // 0x723da8: 0xa394cc72  sb          $s4, -0x338E($gp)
    ctx->pc = 0x723da8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954098), (uint8_t)GPR_U32(ctx, 20));
label_723dac:
    // 0x723dac: 0xc1782b0  jal         func_5E0AC0
label_723db0:
    if (ctx->pc == 0x723DB0u) {
        ctx->pc = 0x723DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723DACu;
        // 0x723db0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723DB4u;
        goto label_723db4;
    }
    ctx->pc = 0x723DACu;
    SET_GPR_U32(ctx, 31, 0x723DB4u);
    ctx->pc = 0x723DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723DACu;
    // 0x723db0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x723DACu, 0x723DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723DB4u;
label_723db4:
    // 0x723db4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x723db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_723db8:
    // 0x723db8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x723db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_723dbc:
    // 0x723dbc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x723dbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_723dc0:
    // 0x723dc0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x723dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_723dc4:
    // 0x723dc4: 0xc1eb53a  jal         func_7AD4E8
label_723dc8:
    if (ctx->pc == 0x723DC8u) {
        ctx->pc = 0x723DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723DC4u;
        // 0x723dc8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723DCCu;
        goto label_723dcc;
    }
    ctx->pc = 0x723DC4u;
    SET_GPR_U32(ctx, 31, 0x723DCCu);
    ctx->pc = 0x723DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723DC4u;
    // 0x723dc8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x723DC4u, 0x723DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723DCCu;
label_723dcc:
    // 0x723dcc: 0xc123ce2  jal         func_48F388
label_723dd0:
    if (ctx->pc == 0x723DD0u) {
        ctx->pc = 0x723DD4u;
        goto label_723dd4;
    }
    ctx->pc = 0x723DCCu;
    SET_GPR_U32(ctx, 31, 0x723DD4u);
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x723DCCu, 0x723DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723DD4u;
label_723dd4:
    // 0x723dd4: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x723dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_723dd8:
    // 0x723dd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x723dd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_723ddc:
    // 0x723ddc: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x723ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_723de0:
    // 0x723de0: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_723de4:
    if (ctx->pc == 0x723DE4u) {
        ctx->pc = 0x723DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723DE0u;
        // 0x723de4: 0x92620001  lbu         $v0, 0x1($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723DE8u;
        goto label_723de8;
    }
    ctx->pc = 0x723DE0u;
    {
        const bool branch_taken_0x723de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x723de0) {
            ctx->pc = 0x723DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x723DE0u;
            // 0x723de4: 0x92620001  lbu         $v0, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x723E3Cu;
            goto label_723e3c;
        }
    }
    ctx->pc = 0x723DE8u;
label_723de8:
    // 0x723de8: 0x24150013  addiu       $s5, $zero, 0x13
    ctx->pc = 0x723de8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_723dec:
    // 0x723dec: 0x0  nop
    ctx->pc = 0x723decu;
    // NOP
label_723df0:
    // 0x723df0: 0xc123d00  jal         func_48F400
label_723df4:
    if (ctx->pc == 0x723DF4u) {
        ctx->pc = 0x723DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723DF0u;
        // 0x723df4: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x723DF8u;
        goto label_723df8;
    }
    ctx->pc = 0x723DF0u;
    SET_GPR_U32(ctx, 31, 0x723DF8u);
    ctx->pc = 0x723DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723DF0u;
    // 0x723df4: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x723DF0u, 0x723DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723DF8u;
label_723df8:
    // 0x723df8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x723df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_723dfc:
    // 0x723dfc: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x723dfcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
label_723e00:
    // 0x723e00: 0x1455000a  bne         $v0, $s5, . + 4 + (0xA << 2)
label_723e04:
    if (ctx->pc == 0x723E04u) {
        ctx->pc = 0x723E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723E00u;
        // 0x723e04: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723E08u;
        goto label_723e08;
    }
    ctx->pc = 0x723E00u;
    {
        const bool branch_taken_0x723e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x723E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723E00u;
        // 0x723e04: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723e00) {
            ctx->pc = 0x723E2Cu;
            goto label_723e2c;
        }
    }
    ctx->pc = 0x723E08u;
label_723e08:
    // 0x723e08: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x723e08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_723e0c:
    // 0x723e0c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x723e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_723e10:
    // 0x723e10: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x723e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_723e14:
    // 0x723e14: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x723e14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_723e18:
    // 0x723e18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x723e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_723e1c:
    // 0x723e1c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x723e1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_723e20:
    // 0x723e20: 0x97a40034  lhu         $a0, 0x34($sp)
    ctx->pc = 0x723e20u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
label_723e24:
    // 0x723e24: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x723e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_723e28:
    // 0x723e28: 0xa7a40034  sh          $a0, 0x34($sp)
    ctx->pc = 0x723e28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 4));
label_723e2c:
    // 0x723e2c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x723e2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_723e30:
    // 0x723e30: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_723e34:
    if (ctx->pc == 0x723E34u) {
        ctx->pc = 0x723E38u;
        goto label_723e38;
    }
    ctx->pc = 0x723E30u;
    {
        const bool branch_taken_0x723e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x723e30) {
            ctx->pc = 0x723DF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_723df0;
        }
    }
    ctx->pc = 0x723E38u;
label_723e38:
    // 0x723e38: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x723e38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_723e3c:
    // 0x723e3c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x723e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_723e40:
    // 0x723e40: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x723e40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_723e44:
    // 0x723e44: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x723e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_723e48:
    // 0x723e48: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x723e48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_723e4c:
    // 0x723e4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x723e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_723e50:
    // 0x723e50: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x723e50u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_723e54:
    // 0x723e54: 0x97a30034  lhu         $v1, 0x34($sp)
    ctx->pc = 0x723e54u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
label_723e58:
    // 0x723e58: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x723e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_723e5c:
    // 0x723e5c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x723e5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_723e60:
    // 0x723e60: 0x148500b1  bne         $a0, $a1, . + 4 + (0xB1 << 2)
label_723e64:
    if (ctx->pc == 0x723E64u) {
        ctx->pc = 0x723E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723E60u;
        // 0x723e64: 0xa7a30034  sh          $v1, 0x34($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723E68u;
        goto label_723e68;
    }
    ctx->pc = 0x723E60u;
    {
        const bool branch_taken_0x723e60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x723E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723E60u;
        // 0x723e64: 0xa7a30034  sh          $v1, 0x34($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723e60) {
            ctx->pc = 0x724128u;
            goto label_724128;
        }
    }
    ctx->pc = 0x723E68u;
label_723e68:
    // 0x723e68: 0x171040  sll         $v0, $s7, 1
    ctx->pc = 0x723e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
label_723e6c:
    // 0x723e6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x723e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_723e70:
    // 0x723e70: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x723e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_723e74:
    // 0x723e74: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x723e74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_723e78:
    // 0x723e78: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_723e7c:
    if (ctx->pc == 0x723E7Cu) {
        ctx->pc = 0x723E80u;
        goto label_723e80;
    }
    ctx->pc = 0x723E78u;
    {
        const bool branch_taken_0x723e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x723e78) {
            ctx->pc = 0x723E8Cu;
            goto label_723e8c;
        }
    }
    ctx->pc = 0x723E80u;
label_723e80:
    // 0x723e80: 0x37de0001  ori         $fp, $fp, 0x1
    ctx->pc = 0x723e80u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)1);
label_723e84:
    // 0x723e84: 0x100000a8  b           . + 4 + (0xA8 << 2)
label_723e88:
    if (ctx->pc == 0x723E88u) {
        ctx->pc = 0x723E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723E84u;
        // 0x723e88: 0xafbe004c  sw          $fp, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723E8Cu;
        goto label_723e8c;
    }
    ctx->pc = 0x723E84u;
    {
        const bool branch_taken_0x723e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723E84u;
        // 0x723e88: 0xafbe004c  sw          $fp, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723e84) {
            ctx->pc = 0x724128u;
            goto label_724128;
        }
    }
    ctx->pc = 0x723E8Cu;
label_723e8c:
    // 0x723e8c: 0x144400a6  bne         $v0, $a0, . + 4 + (0xA6 << 2)
label_723e90:
    if (ctx->pc == 0x723E90u) {
        ctx->pc = 0x723E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723E8Cu;
        // 0x723e90: 0x37de0002  ori         $fp, $fp, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x723E94u;
        goto label_723e94;
    }
    ctx->pc = 0x723E8Cu;
    {
        const bool branch_taken_0x723e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x723E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723E8Cu;
        // 0x723e90: 0x37de0002  ori         $fp, $fp, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x723e8c) {
            ctx->pc = 0x724128u;
            goto label_724128;
        }
    }
    ctx->pc = 0x723E94u;
label_723e94:
    // 0x723e94: 0x100000a4  b           . + 4 + (0xA4 << 2)
label_723e98:
    if (ctx->pc == 0x723E98u) {
        ctx->pc = 0x723E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723E94u;
        // 0x723e98: 0xafbe004c  sw          $fp, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723E9Cu;
        goto label_723e9c;
    }
    ctx->pc = 0x723E94u;
    {
        const bool branch_taken_0x723e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723E94u;
        // 0x723e98: 0xafbe004c  sw          $fp, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723e94) {
            ctx->pc = 0x724128u;
            goto label_724128;
        }
    }
    ctx->pc = 0x723E9Cu;
label_723e9c:
    // 0x723e9c: 0x144000bf  bnez        $v0, . + 4 + (0xBF << 2)
label_723ea0:
    if (ctx->pc == 0x723EA0u) {
        ctx->pc = 0x723EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723E9Cu;
        // 0x723ea0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723EA4u;
        goto label_723ea4;
    }
    ctx->pc = 0x723E9Cu;
    {
        const bool branch_taken_0x723e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x723EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723E9Cu;
        // 0x723ea0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723e9c) {
            ctx->pc = 0x72419Cu;
            goto label_72419c;
        }
    }
    ctx->pc = 0x723EA4u;
label_723ea4:
    // 0x723ea4: 0xc1783f0  jal         func_5E0FC0
label_723ea8:
    if (ctx->pc == 0x723EA8u) {
        ctx->pc = 0x723EACu;
        goto label_723eac;
    }
    ctx->pc = 0x723EA4u;
    SET_GPR_U32(ctx, 31, 0x723EACu);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x723EA4u, 0x723EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723EACu;
label_723eac:
    // 0x723eac: 0x144000bb  bnez        $v0, . + 4 + (0xBB << 2)
label_723eb0:
    if (ctx->pc == 0x723EB0u) {
        ctx->pc = 0x723EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723EACu;
        // 0x723eb0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723EB4u;
        goto label_723eb4;
    }
    ctx->pc = 0x723EACu;
    {
        const bool branch_taken_0x723eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x723EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723EACu;
        // 0x723eb0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723eac) {
            ctx->pc = 0x72419Cu;
            goto label_72419c;
        }
    }
    ctx->pc = 0x723EB4u;
label_723eb4:
    // 0x723eb4: 0xc147480  jal         func_51D200
label_723eb8:
    if (ctx->pc == 0x723EB8u) {
        ctx->pc = 0x723EBCu;
        goto label_723ebc;
    }
    ctx->pc = 0x723EB4u;
    SET_GPR_U32(ctx, 31, 0x723EBCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x723EB4u, 0x723EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723EBCu;
label_723ebc:
    // 0x723ebc: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
label_723ec0:
    if (ctx->pc == 0x723EC0u) {
        ctx->pc = 0x723EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723EBCu;
        // 0x723ec0: 0x24140400  addiu       $s4, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723EC4u;
        goto label_723ec4;
    }
    ctx->pc = 0x723EBCu;
    {
        const bool branch_taken_0x723ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x723EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723EBCu;
        // 0x723ec0: 0x24140400  addiu       $s4, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723ebc) {
            ctx->pc = 0x724124u;
            goto label_724124;
        }
    }
    ctx->pc = 0x723EC4u;
label_723ec4:
    // 0x723ec4: 0xc1c9fd4  jal         func_727F50
label_723ec8:
    if (ctx->pc == 0x723EC8u) {
        ctx->pc = 0x723EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723EC4u;
        // 0x723ec8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723ECCu;
        goto label_723ecc;
    }
    ctx->pc = 0x723EC4u;
    SET_GPR_U32(ctx, 31, 0x723ECCu);
    ctx->pc = 0x723EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723EC4u;
    // 0x723ec8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x727F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x727F50u, 0x723EC4u, 0x723ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723ECCu;
label_723ecc:
    // 0x723ecc: 0x100000b3  b           . + 4 + (0xB3 << 2)
label_723ed0:
    if (ctx->pc == 0x723ED0u) {
        ctx->pc = 0x723ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723ECCu;
        // 0x723ed0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723ED4u;
        goto label_723ed4;
    }
    ctx->pc = 0x723ECCu;
    {
        const bool branch_taken_0x723ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723ECCu;
        // 0x723ed0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723ecc) {
            ctx->pc = 0x72419Cu;
            goto label_72419c;
        }
    }
    ctx->pc = 0x723ED4u;
label_723ed4:
    // 0x723ed4: 0xc187750  jal         func_61DD40
label_723ed8:
    if (ctx->pc == 0x723ED8u) {
        ctx->pc = 0x723EDCu;
        goto label_723edc;
    }
    ctx->pc = 0x723ED4u;
    SET_GPR_U32(ctx, 31, 0x723EDCu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x723ED4u, 0x723EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723EDCu;
label_723edc:
    // 0x723edc: 0x144000af  bnez        $v0, . + 4 + (0xAF << 2)
label_723ee0:
    if (ctx->pc == 0x723EE0u) {
        ctx->pc = 0x723EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723EDCu;
        // 0x723ee0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723EE4u;
        goto label_723ee4;
    }
    ctx->pc = 0x723EDCu;
    {
        const bool branch_taken_0x723edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x723EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723EDCu;
        // 0x723ee0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723edc) {
            ctx->pc = 0x72419Cu;
            goto label_72419c;
        }
    }
    ctx->pc = 0x723EE4u;
label_723ee4:
    // 0x723ee4: 0xc178176  jal         func_5E05D8
label_723ee8:
    if (ctx->pc == 0x723EE8u) {
        ctx->pc = 0x723EECu;
        goto label_723eec;
    }
    ctx->pc = 0x723EE4u;
    SET_GPR_U32(ctx, 31, 0x723EECu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x723EE4u, 0x723EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723EECu;
label_723eec:
    // 0x723eec: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x723eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_723ef0:
    // 0x723ef0: 0x104300a9  beq         $v0, $v1, . + 4 + (0xA9 << 2)
label_723ef4:
    if (ctx->pc == 0x723EF4u) {
        ctx->pc = 0x723EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723EF0u;
        // 0x723ef4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723EF8u;
        goto label_723ef8;
    }
    ctx->pc = 0x723EF0u;
    {
        const bool branch_taken_0x723ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x723EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723EF0u;
        // 0x723ef4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723ef0) {
            ctx->pc = 0x724198u;
            goto label_724198;
        }
    }
    ctx->pc = 0x723EF8u;
label_723ef8:
    // 0x723ef8: 0xc14df20  jal         func_537C80
label_723efc:
    if (ctx->pc == 0x723EFCu) {
        ctx->pc = 0x723EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723EF8u;
        // 0x723efc: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723F00u;
        goto label_723f00;
    }
    ctx->pc = 0x723EF8u;
    SET_GPR_U32(ctx, 31, 0x723F00u);
    ctx->pc = 0x723EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723EF8u;
    // 0x723efc: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x723EF8u, 0x723F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723F00u;
label_723f00:
    // 0x723f00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x723f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_723f04:
    // 0x723f04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x723f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_723f08:
    // 0x723f08: 0xc1cba30  jal         func_72E8C0
label_723f0c:
    if (ctx->pc == 0x723F0Cu) {
        ctx->pc = 0x723F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F08u;
        // 0x723f0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723F10u;
        goto label_723f10;
    }
    ctx->pc = 0x723F08u;
    SET_GPR_U32(ctx, 31, 0x723F10u);
    ctx->pc = 0x723F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723F08u;
    // 0x723f0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E8C0u, 0x723F08u, 0x723F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723F10u;
label_723f10:
    // 0x723f10: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x723f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_723f14:
    // 0x723f14: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x723f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_723f18:
    // 0x723f18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x723f18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_723f1c:
    // 0x723f1c: 0x0  nop
    ctx->pc = 0x723f1cu;
    // NOP
label_723f20:
    // 0x723f20: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x723f20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_723f24:
    // 0x723f24: 0x0  nop
    ctx->pc = 0x723f24u;
    // NOP
label_723f28:
    // 0x723f28: 0x4500007e  bc1f        . + 4 + (0x7E << 2)
label_723f2c:
    if (ctx->pc == 0x723F2Cu) {
        ctx->pc = 0x723F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F28u;
        // 0x723f2c: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723F30u;
        goto label_723f30;
    }
    ctx->pc = 0x723F28u;
    {
        const bool branch_taken_0x723f28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x723F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F28u;
        // 0x723f2c: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723f28) {
            ctx->pc = 0x724124u;
            goto label_724124;
        }
    }
    ctx->pc = 0x723F30u;
label_723f30:
    // 0x723f30: 0x1000007c  b           . + 4 + (0x7C << 2)
label_723f34:
    if (ctx->pc == 0x723F34u) {
        ctx->pc = 0x723F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F30u;
        // 0x723f34: 0x24140022  addiu       $s4, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723F38u;
        goto label_723f38;
    }
    ctx->pc = 0x723F30u;
    {
        const bool branch_taken_0x723f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F30u;
        // 0x723f34: 0x24140022  addiu       $s4, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723f30) {
            ctx->pc = 0x724124u;
            goto label_724124;
        }
    }
    ctx->pc = 0x723F38u;
label_723f38:
    // 0x723f38: 0xc178176  jal         func_5E05D8
label_723f3c:
    if (ctx->pc == 0x723F3Cu) {
        ctx->pc = 0x723F40u;
        goto label_723f40;
    }
    ctx->pc = 0x723F38u;
    SET_GPR_U32(ctx, 31, 0x723F40u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x723F38u, 0x723F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723F40u;
label_723f40:
    // 0x723f40: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x723f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_723f44:
    // 0x723f44: 0x10430095  beq         $v0, $v1, . + 4 + (0x95 << 2)
label_723f48:
    if (ctx->pc == 0x723F48u) {
        ctx->pc = 0x723F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F44u;
        // 0x723f48: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723F4Cu;
        goto label_723f4c;
    }
    ctx->pc = 0x723F44u;
    {
        const bool branch_taken_0x723f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x723F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F44u;
        // 0x723f48: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723f44) {
            ctx->pc = 0x72419Cu;
            goto label_72419c;
        }
    }
    ctx->pc = 0x723F4Cu;
label_723f4c:
    // 0x723f4c: 0xc14df20  jal         func_537C80
label_723f50:
    if (ctx->pc == 0x723F50u) {
        ctx->pc = 0x723F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F4Cu;
        // 0x723f50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723F54u;
        goto label_723f54;
    }
    ctx->pc = 0x723F4Cu;
    SET_GPR_U32(ctx, 31, 0x723F54u);
    ctx->pc = 0x723F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723F4Cu;
    // 0x723f50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x723F4Cu, 0x723F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723F54u;
label_723f54:
    // 0x723f54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x723f54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_723f58:
    // 0x723f58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x723f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_723f5c:
    // 0x723f5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x723f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_723f60:
    // 0x723f60: 0xc1cba30  jal         func_72E8C0
label_723f64:
    if (ctx->pc == 0x723F64u) {
        ctx->pc = 0x723F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F60u;
        // 0x723f64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723F68u;
        goto label_723f68;
    }
    ctx->pc = 0x723F60u;
    SET_GPR_U32(ctx, 31, 0x723F68u);
    ctx->pc = 0x723F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723F60u;
    // 0x723f64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E8C0u, 0x723F60u, 0x723F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723F68u;
label_723f68:
    // 0x723f68: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x723f68u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_723f6c:
    // 0x723f6c: 0xc1c597c  jal         func_7165F0
label_723f70:
    if (ctx->pc == 0x723F70u) {
        ctx->pc = 0x723F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F6Cu;
        // 0x723f70: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723F74u;
        goto label_723f74;
    }
    ctx->pc = 0x723F6Cu;
    SET_GPR_U32(ctx, 31, 0x723F74u);
    ctx->pc = 0x723F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723F6Cu;
    // 0x723f70: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x723F6Cu, 0x723F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723F74u;
label_723f74:
    // 0x723f74: 0x904300a2  lbu         $v1, 0xA2($v0)
    ctx->pc = 0x723f74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 162)));
label_723f78:
    // 0x723f78: 0x12030004  beq         $s0, $v1, . + 4 + (0x4 << 2)
label_723f7c:
    if (ctx->pc == 0x723F7Cu) {
        ctx->pc = 0x723F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F78u;
        // 0x723f7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723F80u;
        goto label_723f80;
    }
    ctx->pc = 0x723F78u;
    {
        const bool branch_taken_0x723f78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x723F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F78u;
        // 0x723f7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723f78) {
            ctx->pc = 0x723F8Cu;
            goto label_723f8c;
        }
    }
    ctx->pc = 0x723F80u;
label_723f80:
    // 0x723f80: 0xc175f20  jal         func_5D7C80
label_723f84:
    if (ctx->pc == 0x723F84u) {
        ctx->pc = 0x723F88u;
        goto label_723f88;
    }
    ctx->pc = 0x723F80u;
    SET_GPR_U32(ctx, 31, 0x723F88u);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x723F80u, 0x723F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723F88u;
label_723f88:
    // 0x723f88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x723f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_723f8c:
    // 0x723f8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x723f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_723f90:
    // 0x723f90: 0xc1c8b24  jal         func_722C90
label_723f94:
    if (ctx->pc == 0x723F94u) {
        ctx->pc = 0x723F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F90u;
        // 0x723f94: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723F98u;
        goto label_723f98;
    }
    ctx->pc = 0x723F90u;
    SET_GPR_U32(ctx, 31, 0x723F98u);
    ctx->pc = 0x723F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723F90u;
    // 0x723f94: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x723F90u, 0x723F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723F98u;
label_723f98:
    // 0x723f98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x723f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_723f9c:
    // 0x723f9c: 0xc1c8b2c  jal         func_722CB0
label_723fa0:
    if (ctx->pc == 0x723FA0u) {
        ctx->pc = 0x723FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723F9Cu;
        // 0x723fa0: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723FA4u;
        goto label_723fa4;
    }
    ctx->pc = 0x723F9Cu;
    SET_GPR_U32(ctx, 31, 0x723FA4u);
    ctx->pc = 0x723FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723F9Cu;
    // 0x723fa0: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x723F9Cu, 0x723FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723FA4u;
label_723fa4:
    // 0x723fa4: 0xc1c3d60  jal         func_70F580
label_723fa8:
    if (ctx->pc == 0x723FA8u) {
        ctx->pc = 0x723FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723FA4u;
        // 0x723fa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723FACu;
        goto label_723fac;
    }
    ctx->pc = 0x723FA4u;
    SET_GPR_U32(ctx, 31, 0x723FACu);
    ctx->pc = 0x723FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723FA4u;
    // 0x723fa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x723FA4u, 0x723FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723FACu;
label_723fac:
    // 0x723fac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_723fb0:
    if (ctx->pc == 0x723FB0u) {
        ctx->pc = 0x723FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723FACu;
        // 0x723fb0: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723FB4u;
        goto label_723fb4;
    }
    ctx->pc = 0x723FACu;
    {
        const bool branch_taken_0x723fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x723FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723FACu;
        // 0x723fb0: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723fac) {
            ctx->pc = 0x723FB8u;
            goto label_723fb8;
        }
    }
    ctx->pc = 0x723FB4u;
label_723fb4:
    // 0x723fb4: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x723fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
label_723fb8:
    // 0x723fb8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x723fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_723fbc:
    // 0x723fbc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x723fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_723fc0:
    // 0x723fc0: 0x24a5a410  addiu       $a1, $a1, -0x5BF0
    ctx->pc = 0x723fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943760));
label_723fc4:
    // 0x723fc4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x723fc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_723fc8:
    // 0x723fc8: 0xc1ec2d4  jal         func_7B0B50
label_723fcc:
    if (ctx->pc == 0x723FCCu) {
        ctx->pc = 0x723FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723FC8u;
        // 0x723fcc: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723FD0u;
        goto label_723fd0;
    }
    ctx->pc = 0x723FC8u;
    SET_GPR_U32(ctx, 31, 0x723FD0u);
    ctx->pc = 0x723FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723FC8u;
    // 0x723fcc: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x723FC8u, 0x723FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723FD0u;
label_723fd0:
    // 0x723fd0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x723fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_723fd4:
    // 0x723fd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x723fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_723fd8:
    // 0x723fd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x723fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_723fdc:
    // 0x723fdc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x723fdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_723fe0:
    // 0x723fe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x723fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_723fe4:
    // 0x723fe4: 0xc14dff4  jal         func_537FD0
label_723fe8:
    if (ctx->pc == 0x723FE8u) {
        ctx->pc = 0x723FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723FE4u;
        // 0x723fe8: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x723FECu;
        goto label_723fec;
    }
    ctx->pc = 0x723FE4u;
    SET_GPR_U32(ctx, 31, 0x723FECu);
    ctx->pc = 0x723FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723FE4u;
    // 0x723fe8: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x723FE4u, 0x723FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723FECu;
label_723fec:
    // 0x723fec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x723fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_723ff0:
    // 0x723ff0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x723ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_723ff4:
    // 0x723ff4: 0x24a5a418  addiu       $a1, $a1, -0x5BE8
    ctx->pc = 0x723ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943768));
label_723ff8:
    // 0x723ff8: 0xc1ec2d4  jal         func_7B0B50
label_723ffc:
    if (ctx->pc == 0x723FFCu) {
        ctx->pc = 0x723FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723FF8u;
        // 0x723ffc: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724000u;
        goto label_724000;
    }
    ctx->pc = 0x723FF8u;
    SET_GPR_U32(ctx, 31, 0x724000u);
    ctx->pc = 0x723FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723FF8u;
    // 0x723ffc: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x723FF8u, 0x724000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724000u;
label_724000:
    // 0x724000: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x724000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_724004:
    // 0x724004: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x724004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724008:
    // 0x724008: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x724008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72400c:
    // 0x72400c: 0xc14dff4  jal         func_537FD0
label_724010:
    if (ctx->pc == 0x724010u) {
        ctx->pc = 0x724010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72400Cu;
        // 0x724010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724014u;
        goto label_724014;
    }
    ctx->pc = 0x72400Cu;
    SET_GPR_U32(ctx, 31, 0x724014u);
    ctx->pc = 0x724010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72400Cu;
    // 0x724010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x72400Cu, 0x724014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724014u;
label_724014:
    // 0x724014: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x724014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_724018:
    // 0x724018: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x724018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_72401c:
    // 0x72401c: 0x24a5a420  addiu       $a1, $a1, -0x5BE0
    ctx->pc = 0x72401cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943776));
label_724020:
    // 0x724020: 0xc1ec2d4  jal         func_7B0B50
label_724024:
    if (ctx->pc == 0x724024u) {
        ctx->pc = 0x724024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724020u;
        // 0x724024: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724028u;
        goto label_724028;
    }
    ctx->pc = 0x724020u;
    SET_GPR_U32(ctx, 31, 0x724028u);
    ctx->pc = 0x724024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724020u;
    // 0x724024: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x724020u, 0x724028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724028u;
label_724028:
    // 0x724028: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x724028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72402c:
    // 0x72402c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x72402cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_724030:
    // 0x724030: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x724030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724034:
    // 0x724034: 0xc14dff4  jal         func_537FD0
label_724038:
    if (ctx->pc == 0x724038u) {
        ctx->pc = 0x724038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724034u;
        // 0x724038: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72403Cu;
        goto label_72403c;
    }
    ctx->pc = 0x724034u;
    SET_GPR_U32(ctx, 31, 0x72403Cu);
    ctx->pc = 0x724038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724034u;
    // 0x724038: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x724034u, 0x72403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72403Cu;
label_72403c:
    // 0x72403c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x72403cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_724040:
    // 0x724040: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x724040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_724044:
    // 0x724044: 0x24a5a428  addiu       $a1, $a1, -0x5BD8
    ctx->pc = 0x724044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943784));
label_724048:
    // 0x724048: 0xc1ec2d4  jal         func_7B0B50
label_72404c:
    if (ctx->pc == 0x72404Cu) {
        ctx->pc = 0x72404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724048u;
        // 0x72404c: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724050u;
        goto label_724050;
    }
    ctx->pc = 0x724048u;
    SET_GPR_U32(ctx, 31, 0x724050u);
    ctx->pc = 0x72404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724048u;
    // 0x72404c: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x724048u, 0x724050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724050u;
label_724050:
    // 0x724050: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x724050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724054:
    // 0x724054: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x724054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_724058:
    // 0x724058: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x724058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_72405c:
    // 0x72405c: 0xc14dff4  jal         func_537FD0
label_724060:
    if (ctx->pc == 0x724060u) {
        ctx->pc = 0x724060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72405Cu;
        // 0x724060: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724064u;
        goto label_724064;
    }
    ctx->pc = 0x72405Cu;
    SET_GPR_U32(ctx, 31, 0x724064u);
    ctx->pc = 0x724060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72405Cu;
    // 0x724060: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x72405Cu, 0x724064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724064u;
label_724064:
    // 0x724064: 0x3c013e6b  lui         $at, 0x3E6B
    ctx->pc = 0x724064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15979 << 16));
label_724068:
    // 0x724068: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x724068u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
label_72406c:
    // 0x72406c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72406cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_724070:
    // 0x724070: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x724070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_724074:
    // 0x724074: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x724074u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724078:
    // 0x724078: 0x0  nop
    ctx->pc = 0x724078u;
    // NOP
label_72407c:
    // 0x72407c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_724080:
    if (ctx->pc == 0x724080u) {
        ctx->pc = 0x724080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72407Cu;
        // 0x724080: 0xc7a00028  lwc1        $f0, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x724084u;
        goto label_724084;
    }
    ctx->pc = 0x72407Cu;
    {
        const bool branch_taken_0x72407c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x724080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72407Cu;
        // 0x724080: 0xc7a00028  lwc1        $f0, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x72407c) {
            ctx->pc = 0x724094u;
            goto label_724094;
        }
    }
    ctx->pc = 0x724084u;
label_724084:
    // 0x724084: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x724084u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_724088:
    // 0x724088: 0x0  nop
    ctx->pc = 0x724088u;
    // NOP
label_72408c:
    // 0x72408c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_724090:
    if (ctx->pc == 0x724090u) {
        ctx->pc = 0x724090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72408Cu;
        // 0x724090: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724094u;
        goto label_724094;
    }
    ctx->pc = 0x72408Cu;
    {
        const bool branch_taken_0x72408c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72408c) {
            ctx->pc = 0x724090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72408Cu;
            // 0x724090: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x724094u;
            goto label_724094;
        }
    }
    ctx->pc = 0x724094u;
label_724094:
    // 0x724094: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x724094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_724098:
    // 0x724098: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x724098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_72409c:
    // 0x72409c: 0x24a5a430  addiu       $a1, $a1, -0x5BD0
    ctx->pc = 0x72409cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943792));
label_7240a0:
    // 0x7240a0: 0xc1ec2d4  jal         func_7B0B50
label_7240a4:
    if (ctx->pc == 0x7240A4u) {
        ctx->pc = 0x7240A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7240A0u;
        // 0x7240a4: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7240A8u;
        goto label_7240a8;
    }
    ctx->pc = 0x7240A0u;
    SET_GPR_U32(ctx, 31, 0x7240A8u);
    ctx->pc = 0x7240A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7240A0u;
    // 0x7240a4: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x7240A0u, 0x7240A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7240A8u;
label_7240a8:
    // 0x7240a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7240a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7240ac:
    // 0x7240ac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x7240acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7240b0:
    // 0x7240b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7240b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7240b4:
    // 0x7240b4: 0xc14dff4  jal         func_537FD0
label_7240b8:
    if (ctx->pc == 0x7240B8u) {
        ctx->pc = 0x7240B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7240B4u;
        // 0x7240b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7240BCu;
        goto label_7240bc;
    }
    ctx->pc = 0x7240B4u;
    SET_GPR_U32(ctx, 31, 0x7240BCu);
    ctx->pc = 0x7240B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7240B4u;
    // 0x7240b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x7240B4u, 0x7240BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7240BCu;
label_7240bc:
    // 0x7240bc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7240bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7240c0:
    // 0x7240c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7240c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_7240c4:
    // 0x7240c4: 0x24a5a438  addiu       $a1, $a1, -0x5BC8
    ctx->pc = 0x7240c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943800));
label_7240c8:
    // 0x7240c8: 0xc1ec2d4  jal         func_7B0B50
label_7240cc:
    if (ctx->pc == 0x7240CCu) {
        ctx->pc = 0x7240CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7240C8u;
        // 0x7240cc: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7240D0u;
        goto label_7240d0;
    }
    ctx->pc = 0x7240C8u;
    SET_GPR_U32(ctx, 31, 0x7240D0u);
    ctx->pc = 0x7240CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7240C8u;
    // 0x7240cc: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x7240C8u, 0x7240D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7240D0u;
label_7240d0:
    // 0x7240d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7240d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7240d4:
    // 0x7240d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7240d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7240d8:
    // 0x7240d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7240d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7240dc:
    // 0x7240dc: 0xc14dff4  jal         func_537FD0
label_7240e0:
    if (ctx->pc == 0x7240E0u) {
        ctx->pc = 0x7240E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7240DCu;
        // 0x7240e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7240E4u;
        goto label_7240e4;
    }
    ctx->pc = 0x7240DCu;
    SET_GPR_U32(ctx, 31, 0x7240E4u);
    ctx->pc = 0x7240E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7240DCu;
    // 0x7240e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x7240DCu, 0x7240E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7240E4u;
label_7240e4:
    // 0x7240e4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x7240e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
label_7240e8:
    // 0x7240e8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x7240e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_7240ec:
    // 0x7240ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7240ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7240f0:
    // 0x7240f0: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x7240f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7240f4:
    // 0x7240f4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7240f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7240f8:
    // 0x7240f8: 0x0  nop
    ctx->pc = 0x7240f8u;
    // NOP
label_7240fc:
    // 0x7240fc: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
label_724100:
    if (ctx->pc == 0x724100u) {
        ctx->pc = 0x724100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7240FCu;
        // 0x724100: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724104u;
        goto label_724104;
    }
    ctx->pc = 0x7240FCu;
    {
        const bool branch_taken_0x7240fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7240fc) {
            ctx->pc = 0x724100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7240FCu;
            // 0x724100: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x724118u;
            goto label_724118;
        }
    }
    ctx->pc = 0x724104u;
label_724104:
    // 0x724104: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x724104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_724108:
    // 0x724108: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x724108u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_72410c:
    // 0x72410c: 0x0  nop
    ctx->pc = 0x72410cu;
    // NOP
label_724110:
    // 0x724110: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_724114:
    if (ctx->pc == 0x724114u) {
        ctx->pc = 0x724114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724110u;
        // 0x724114: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724118u;
        goto label_724118;
    }
    ctx->pc = 0x724110u;
    {
        const bool branch_taken_0x724110 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x724110) {
            ctx->pc = 0x724114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724110u;
            // 0x724114: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x724118u;
            goto label_724118;
        }
    }
    ctx->pc = 0x724118u;
label_724118:
    // 0x724118: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
label_72411c:
    if (ctx->pc == 0x72411Cu) {
        ctx->pc = 0x72411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724118u;
        // 0x72411c: 0x2414000c  addiu       $s4, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724120u;
        goto label_724120;
    }
    ctx->pc = 0x724118u;
    {
        const bool branch_taken_0x724118 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x72411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724118u;
        // 0x72411c: 0x2414000c  addiu       $s4, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724118) {
            ctx->pc = 0x724124u;
            goto label_724124;
        }
    }
    ctx->pc = 0x724120u;
label_724120:
    // 0x724120: 0x24140014  addiu       $s4, $zero, 0x14
    ctx->pc = 0x724120u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_724124:
    // 0x724124: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x724124u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_724128:
    // 0x724128: 0x12c0001c  beqz        $s6, . + 4 + (0x1C << 2)
label_72412c:
    if (ctx->pc == 0x72412Cu) {
        ctx->pc = 0x72412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724128u;
        // 0x72412c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724130u;
        goto label_724130;
    }
    ctx->pc = 0x724128u;
    {
        const bool branch_taken_0x724128 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x72412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724128u;
        // 0x72412c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724128) {
            ctx->pc = 0x72419Cu;
            goto label_72419c;
        }
    }
    ctx->pc = 0x724130u;
label_724130:
    // 0x724130: 0xc14df20  jal         func_537C80
label_724134:
    if (ctx->pc == 0x724134u) {
        ctx->pc = 0x724134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724130u;
        // 0x724134: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724138u;
        goto label_724138;
    }
    ctx->pc = 0x724130u;
    SET_GPR_U32(ctx, 31, 0x724138u);
    ctx->pc = 0x724134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724130u;
    // 0x724134: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x724130u, 0x724138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724138u;
label_724138:
    // 0x724138: 0xc1caf7a  jal         func_72BDE8
label_72413c:
    if (ctx->pc == 0x72413Cu) {
        ctx->pc = 0x72413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724138u;
        // 0x72413c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724140u;
        goto label_724140;
    }
    ctx->pc = 0x724138u;
    SET_GPR_U32(ctx, 31, 0x724140u);
    ctx->pc = 0x72413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724138u;
    // 0x72413c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x724138u, 0x724140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724140u;
label_724140:
    // 0x724140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x724140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724144:
    // 0x724144: 0xc14df20  jal         func_537C80
label_724148:
    if (ctx->pc == 0x724148u) {
        ctx->pc = 0x724148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724144u;
        // 0x724148: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72414Cu;
        goto label_72414c;
    }
    ctx->pc = 0x724144u;
    SET_GPR_U32(ctx, 31, 0x72414Cu);
    ctx->pc = 0x724148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724144u;
    // 0x724148: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x724144u, 0x72414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72414Cu;
label_72414c:
    // 0x72414c: 0xc1caf56  jal         func_72BD58
label_724150:
    if (ctx->pc == 0x724150u) {
        ctx->pc = 0x724150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72414Cu;
        // 0x724150: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724154u;
        goto label_724154;
    }
    ctx->pc = 0x72414Cu;
    SET_GPR_U32(ctx, 31, 0x724154u);
    ctx->pc = 0x724150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72414Cu;
    // 0x724150: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x72414Cu, 0x724154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724154u;
label_724154:
    // 0x724154: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x724154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724158:
    // 0x724158: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x724158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72415c:
    // 0x72415c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x72415cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_724160:
    // 0x724160: 0xc1e84ae  jal         func_7A12B8
label_724164:
    if (ctx->pc == 0x724164u) {
        ctx->pc = 0x724164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724160u;
        // 0x724164: 0x24060065  addiu       $a2, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724168u;
        goto label_724168;
    }
    ctx->pc = 0x724160u;
    SET_GPR_U32(ctx, 31, 0x724168u);
    ctx->pc = 0x724164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724160u;
    // 0x724164: 0x24060065  addiu       $a2, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x724160u, 0x724168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724168u;
label_724168:
    // 0x724168: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x724168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_72416c:
    // 0x72416c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x72416cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_724170:
    // 0x724170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x724170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_724174:
    // 0x724174: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x724174u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_724178:
    // 0x724178: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x724178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_72417c:
    // 0x72417c: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x72417cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_724180:
    // 0x724180: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x724180u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_724184:
    // 0x724184: 0x8fa90048  lw          $t1, 0x48($sp)
    ctx->pc = 0x724184u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_724188:
    // 0x724188: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x724188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_72418c:
    // 0x72418c: 0x8faa004c  lw          $t2, 0x4C($sp)
    ctx->pc = 0x72418cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_724190:
    // 0x724190: 0x60f809  jalr        $v1
label_724194:
    if (ctx->pc == 0x724194u) {
        ctx->pc = 0x724194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724190u;
        // 0x724194: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x724198u;
        goto label_724198;
    }
    ctx->pc = 0x724190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x724198u);
        ctx->pc = 0x724194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724190u;
        // 0x724194: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x724190u, 0x724198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x724198u;
label_724198:
    // 0x724198: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x724198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_72419c:
    // 0x72419c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x72419cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_7241a0:
    // 0x7241a0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x7241a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7241a4:
    // 0x7241a4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x7241a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7241a8:
    // 0x7241a8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x7241a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7241ac:
    // 0x7241ac: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x7241acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7241b0:
    // 0x7241b0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x7241b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7241b4:
    // 0x7241b4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x7241b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7241b8:
    // 0x7241b8: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x7241b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7241bc:
    // 0x7241bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x7241bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_7241c0:
    // 0x7241c0: 0x3e00008  jr          $ra
label_7241c4:
    if (ctx->pc == 0x7241C4u) {
        ctx->pc = 0x7241C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7241C0u;
        // 0x7241c4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7241C8u;
        goto label_fallthrough_0x7241c0;
    }
    ctx->pc = 0x7241C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7241C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7241C0u;
        // 0x7241c4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7241C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7241c0:
    ctx->pc = 0x7241C8u;
}
