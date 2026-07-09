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

// Function: sub_00663DA8
// Address: 0x663da8 - 0x6641b8
void sub_00663DA8_0x663da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00663DA8_0x663da8");
#endif

    switch (ctx->pc) {
        case 0x663da8u: goto label_663da8;
        case 0x663dacu: goto label_663dac;
        case 0x663db0u: goto label_663db0;
        case 0x663db4u: goto label_663db4;
        case 0x663db8u: goto label_663db8;
        case 0x663dbcu: goto label_663dbc;
        case 0x663dc0u: goto label_663dc0;
        case 0x663dc4u: goto label_663dc4;
        case 0x663dc8u: goto label_663dc8;
        case 0x663dccu: goto label_663dcc;
        case 0x663dd0u: goto label_663dd0;
        case 0x663dd4u: goto label_663dd4;
        case 0x663dd8u: goto label_663dd8;
        case 0x663ddcu: goto label_663ddc;
        case 0x663de0u: goto label_663de0;
        case 0x663de4u: goto label_663de4;
        case 0x663de8u: goto label_663de8;
        case 0x663decu: goto label_663dec;
        case 0x663df0u: goto label_663df0;
        case 0x663df4u: goto label_663df4;
        case 0x663df8u: goto label_663df8;
        case 0x663dfcu: goto label_663dfc;
        case 0x663e00u: goto label_663e00;
        case 0x663e04u: goto label_663e04;
        case 0x663e08u: goto label_663e08;
        case 0x663e0cu: goto label_663e0c;
        case 0x663e10u: goto label_663e10;
        case 0x663e14u: goto label_663e14;
        case 0x663e18u: goto label_663e18;
        case 0x663e1cu: goto label_663e1c;
        case 0x663e20u: goto label_663e20;
        case 0x663e24u: goto label_663e24;
        case 0x663e28u: goto label_663e28;
        case 0x663e2cu: goto label_663e2c;
        case 0x663e30u: goto label_663e30;
        case 0x663e34u: goto label_663e34;
        case 0x663e38u: goto label_663e38;
        case 0x663e3cu: goto label_663e3c;
        case 0x663e40u: goto label_663e40;
        case 0x663e44u: goto label_663e44;
        case 0x663e48u: goto label_663e48;
        case 0x663e4cu: goto label_663e4c;
        case 0x663e50u: goto label_663e50;
        case 0x663e54u: goto label_663e54;
        case 0x663e58u: goto label_663e58;
        case 0x663e5cu: goto label_663e5c;
        case 0x663e60u: goto label_663e60;
        case 0x663e64u: goto label_663e64;
        case 0x663e68u: goto label_663e68;
        case 0x663e6cu: goto label_663e6c;
        case 0x663e70u: goto label_663e70;
        case 0x663e74u: goto label_663e74;
        case 0x663e78u: goto label_663e78;
        case 0x663e7cu: goto label_663e7c;
        case 0x663e80u: goto label_663e80;
        case 0x663e84u: goto label_663e84;
        case 0x663e88u: goto label_663e88;
        case 0x663e8cu: goto label_663e8c;
        case 0x663e90u: goto label_663e90;
        case 0x663e94u: goto label_663e94;
        case 0x663e98u: goto label_663e98;
        case 0x663e9cu: goto label_663e9c;
        case 0x663ea0u: goto label_663ea0;
        case 0x663ea4u: goto label_663ea4;
        case 0x663ea8u: goto label_663ea8;
        case 0x663eacu: goto label_663eac;
        case 0x663eb0u: goto label_663eb0;
        case 0x663eb4u: goto label_663eb4;
        case 0x663eb8u: goto label_663eb8;
        case 0x663ebcu: goto label_663ebc;
        case 0x663ec0u: goto label_663ec0;
        case 0x663ec4u: goto label_663ec4;
        case 0x663ec8u: goto label_663ec8;
        case 0x663eccu: goto label_663ecc;
        case 0x663ed0u: goto label_663ed0;
        case 0x663ed4u: goto label_663ed4;
        case 0x663ed8u: goto label_663ed8;
        case 0x663edcu: goto label_663edc;
        case 0x663ee0u: goto label_663ee0;
        case 0x663ee4u: goto label_663ee4;
        case 0x663ee8u: goto label_663ee8;
        case 0x663eecu: goto label_663eec;
        case 0x663ef0u: goto label_663ef0;
        case 0x663ef4u: goto label_663ef4;
        case 0x663ef8u: goto label_663ef8;
        case 0x663efcu: goto label_663efc;
        case 0x663f00u: goto label_663f00;
        case 0x663f04u: goto label_663f04;
        case 0x663f08u: goto label_663f08;
        case 0x663f0cu: goto label_663f0c;
        case 0x663f10u: goto label_663f10;
        case 0x663f14u: goto label_663f14;
        case 0x663f18u: goto label_663f18;
        case 0x663f1cu: goto label_663f1c;
        case 0x663f20u: goto label_663f20;
        case 0x663f24u: goto label_663f24;
        case 0x663f28u: goto label_663f28;
        case 0x663f2cu: goto label_663f2c;
        case 0x663f30u: goto label_663f30;
        case 0x663f34u: goto label_663f34;
        case 0x663f38u: goto label_663f38;
        case 0x663f3cu: goto label_663f3c;
        case 0x663f40u: goto label_663f40;
        case 0x663f44u: goto label_663f44;
        case 0x663f48u: goto label_663f48;
        case 0x663f4cu: goto label_663f4c;
        case 0x663f50u: goto label_663f50;
        case 0x663f54u: goto label_663f54;
        case 0x663f58u: goto label_663f58;
        case 0x663f5cu: goto label_663f5c;
        case 0x663f60u: goto label_663f60;
        case 0x663f64u: goto label_663f64;
        case 0x663f68u: goto label_663f68;
        case 0x663f6cu: goto label_663f6c;
        case 0x663f70u: goto label_663f70;
        case 0x663f74u: goto label_663f74;
        case 0x663f78u: goto label_663f78;
        case 0x663f7cu: goto label_663f7c;
        case 0x663f80u: goto label_663f80;
        case 0x663f84u: goto label_663f84;
        case 0x663f88u: goto label_663f88;
        case 0x663f8cu: goto label_663f8c;
        case 0x663f90u: goto label_663f90;
        case 0x663f94u: goto label_663f94;
        case 0x663f98u: goto label_663f98;
        case 0x663f9cu: goto label_663f9c;
        case 0x663fa0u: goto label_663fa0;
        case 0x663fa4u: goto label_663fa4;
        case 0x663fa8u: goto label_663fa8;
        case 0x663facu: goto label_663fac;
        case 0x663fb0u: goto label_663fb0;
        case 0x663fb4u: goto label_663fb4;
        case 0x663fb8u: goto label_663fb8;
        case 0x663fbcu: goto label_663fbc;
        case 0x663fc0u: goto label_663fc0;
        case 0x663fc4u: goto label_663fc4;
        case 0x663fc8u: goto label_663fc8;
        case 0x663fccu: goto label_663fcc;
        case 0x663fd0u: goto label_663fd0;
        case 0x663fd4u: goto label_663fd4;
        case 0x663fd8u: goto label_663fd8;
        case 0x663fdcu: goto label_663fdc;
        case 0x663fe0u: goto label_663fe0;
        case 0x663fe4u: goto label_663fe4;
        case 0x663fe8u: goto label_663fe8;
        case 0x663fecu: goto label_663fec;
        case 0x663ff0u: goto label_663ff0;
        case 0x663ff4u: goto label_663ff4;
        case 0x663ff8u: goto label_663ff8;
        case 0x663ffcu: goto label_663ffc;
        case 0x664000u: goto label_664000;
        case 0x664004u: goto label_664004;
        case 0x664008u: goto label_664008;
        case 0x66400cu: goto label_66400c;
        case 0x664010u: goto label_664010;
        case 0x664014u: goto label_664014;
        case 0x664018u: goto label_664018;
        case 0x66401cu: goto label_66401c;
        case 0x664020u: goto label_664020;
        case 0x664024u: goto label_664024;
        case 0x664028u: goto label_664028;
        case 0x66402cu: goto label_66402c;
        case 0x664030u: goto label_664030;
        case 0x664034u: goto label_664034;
        case 0x664038u: goto label_664038;
        case 0x66403cu: goto label_66403c;
        case 0x664040u: goto label_664040;
        case 0x664044u: goto label_664044;
        case 0x664048u: goto label_664048;
        case 0x66404cu: goto label_66404c;
        case 0x664050u: goto label_664050;
        case 0x664054u: goto label_664054;
        case 0x664058u: goto label_664058;
        case 0x66405cu: goto label_66405c;
        case 0x664060u: goto label_664060;
        case 0x664064u: goto label_664064;
        case 0x664068u: goto label_664068;
        case 0x66406cu: goto label_66406c;
        case 0x664070u: goto label_664070;
        case 0x664074u: goto label_664074;
        case 0x664078u: goto label_664078;
        case 0x66407cu: goto label_66407c;
        case 0x664080u: goto label_664080;
        case 0x664084u: goto label_664084;
        case 0x664088u: goto label_664088;
        case 0x66408cu: goto label_66408c;
        case 0x664090u: goto label_664090;
        case 0x664094u: goto label_664094;
        case 0x664098u: goto label_664098;
        case 0x66409cu: goto label_66409c;
        case 0x6640a0u: goto label_6640a0;
        case 0x6640a4u: goto label_6640a4;
        case 0x6640a8u: goto label_6640a8;
        case 0x6640acu: goto label_6640ac;
        case 0x6640b0u: goto label_6640b0;
        case 0x6640b4u: goto label_6640b4;
        case 0x6640b8u: goto label_6640b8;
        case 0x6640bcu: goto label_6640bc;
        case 0x6640c0u: goto label_6640c0;
        case 0x6640c4u: goto label_6640c4;
        case 0x6640c8u: goto label_6640c8;
        case 0x6640ccu: goto label_6640cc;
        case 0x6640d0u: goto label_6640d0;
        case 0x6640d4u: goto label_6640d4;
        case 0x6640d8u: goto label_6640d8;
        case 0x6640dcu: goto label_6640dc;
        case 0x6640e0u: goto label_6640e0;
        case 0x6640e4u: goto label_6640e4;
        case 0x6640e8u: goto label_6640e8;
        case 0x6640ecu: goto label_6640ec;
        case 0x6640f0u: goto label_6640f0;
        case 0x6640f4u: goto label_6640f4;
        case 0x6640f8u: goto label_6640f8;
        case 0x6640fcu: goto label_6640fc;
        case 0x664100u: goto label_664100;
        case 0x664104u: goto label_664104;
        case 0x664108u: goto label_664108;
        case 0x66410cu: goto label_66410c;
        case 0x664110u: goto label_664110;
        case 0x664114u: goto label_664114;
        case 0x664118u: goto label_664118;
        case 0x66411cu: goto label_66411c;
        case 0x664120u: goto label_664120;
        case 0x664124u: goto label_664124;
        case 0x664128u: goto label_664128;
        case 0x66412cu: goto label_66412c;
        case 0x664130u: goto label_664130;
        case 0x664134u: goto label_664134;
        case 0x664138u: goto label_664138;
        case 0x66413cu: goto label_66413c;
        case 0x664140u: goto label_664140;
        case 0x664144u: goto label_664144;
        case 0x664148u: goto label_664148;
        case 0x66414cu: goto label_66414c;
        case 0x664150u: goto label_664150;
        case 0x664154u: goto label_664154;
        case 0x664158u: goto label_664158;
        case 0x66415cu: goto label_66415c;
        case 0x664160u: goto label_664160;
        case 0x664164u: goto label_664164;
        case 0x664168u: goto label_664168;
        case 0x66416cu: goto label_66416c;
        case 0x664170u: goto label_664170;
        case 0x664174u: goto label_664174;
        case 0x664178u: goto label_664178;
        case 0x66417cu: goto label_66417c;
        case 0x664180u: goto label_664180;
        case 0x664184u: goto label_664184;
        case 0x664188u: goto label_664188;
        case 0x66418cu: goto label_66418c;
        case 0x664190u: goto label_664190;
        case 0x664194u: goto label_664194;
        case 0x664198u: goto label_664198;
        case 0x66419cu: goto label_66419c;
        case 0x6641a0u: goto label_6641a0;
        case 0x6641a4u: goto label_6641a4;
        case 0x6641a8u: goto label_6641a8;
        case 0x6641acu: goto label_6641ac;
        case 0x6641b0u: goto label_6641b0;
        case 0x6641b4u: goto label_6641b4;
        default: break;
    }

    ctx->pc = 0x663da8u;

label_663da8:
    // 0x663da8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x663da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_663dac:
    // 0x663dac: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x663dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_663db0:
    // 0x663db0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x663db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_663db4:
    // 0x663db4: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x663db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_663db8:
    // 0x663db8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x663db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_663dbc:
    // 0x663dbc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x663dbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_663dc0:
    // 0x663dc0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x663dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_663dc4:
    // 0x663dc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x663dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_663dc8:
    // 0x663dc8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x663dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_663dcc:
    // 0x663dcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x663dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_663dd0:
    // 0x663dd0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x663dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_663dd4:
    // 0x663dd4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x663dd4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_663dd8:
    // 0x663dd8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x663dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_663ddc:
    // 0x663ddc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x663ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_663de0:
    // 0x663de0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x663de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_663de4:
    // 0x663de4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x663de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_663de8:
    // 0x663de8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x663de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_663dec:
    // 0x663dec: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x663decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_663df0:
    // 0x663df0: 0xc19e570  jal         func_6795C0
label_663df4:
    if (ctx->pc == 0x663DF4u) {
        ctx->pc = 0x663DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663DF0u;
        // 0x663df4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663DF8u;
        goto label_663df8;
    }
    ctx->pc = 0x663DF0u;
    SET_GPR_U32(ctx, 31, 0x663DF8u);
    ctx->pc = 0x663DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663DF0u;
    // 0x663df4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x663DF0u, 0x663DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663DF8u;
label_663df8:
    // 0x663df8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x663df8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_663dfc:
    // 0x663dfc: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_663e00:
    if (ctx->pc == 0x663E00u) {
        ctx->pc = 0x663E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663DFCu;
        // 0x663e00: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663E04u;
        goto label_663e04;
    }
    ctx->pc = 0x663DFCu;
    {
        const bool branch_taken_0x663dfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x663E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663DFCu;
        // 0x663e00: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663dfc) {
            ctx->pc = 0x663E2Cu;
            goto label_663e2c;
        }
    }
    ctx->pc = 0x663E04u;
label_663e04:
    // 0x663e04: 0x37a40008  ori         $a0, $sp, 0x8
    ctx->pc = 0x663e04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_663e08:
    // 0x663e08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x663e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663e0c:
    // 0x663e0c: 0xc19e74a  jal         func_679D28
label_663e10:
    if (ctx->pc == 0x663E10u) {
        ctx->pc = 0x663E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E0Cu;
        // 0x663e10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663E14u;
        goto label_663e14;
    }
    ctx->pc = 0x663E0Cu;
    SET_GPR_U32(ctx, 31, 0x663E14u);
    ctx->pc = 0x663E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663E0Cu;
    // 0x663e10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x663E0Cu, 0x663E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663E14u;
label_663e14:
    // 0x663e14: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x663e14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
label_663e18:
    // 0x663e18: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_663e1c:
    if (ctx->pc == 0x663E1Cu) {
        ctx->pc = 0x663E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E18u;
        // 0x663e1c: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663E20u;
        goto label_663e20;
    }
    ctx->pc = 0x663E18u;
    {
        const bool branch_taken_0x663e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x663E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E18u;
        // 0x663e1c: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663e18) {
            ctx->pc = 0x663E2Cu;
            goto label_663e2c;
        }
    }
    ctx->pc = 0x663E20u;
label_663e20:
    // 0x663e20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x663e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_663e24:
    // 0x663e24: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x663e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
label_663e28:
    // 0x663e28: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x663e28u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_663e2c:
    // 0x663e2c: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
label_663e30:
    if (ctx->pc == 0x663E30u) {
        ctx->pc = 0x663E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E2Cu;
        // 0x663e30: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663E34u;
        goto label_663e34;
    }
    ctx->pc = 0x663E2Cu;
    {
        const bool branch_taken_0x663e2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x663E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E2Cu;
        // 0x663e30: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663e2c) {
            ctx->pc = 0x663E58u;
            goto label_663e58;
        }
    }
    ctx->pc = 0x663E34u;
label_663e34:
    // 0x663e34: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x663e34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_663e38:
    // 0x663e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663e3c:
    // 0x663e3c: 0x24a50ca0  addiu       $a1, $a1, 0xCA0
    ctx->pc = 0x663e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3232));
label_663e40:
    // 0x663e40: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x663e40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_663e44:
    // 0x663e44: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x663e44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_663e48:
    // 0x663e48: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x663e48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_663e4c:
    // 0x663e4c: 0xc1ff91c  jal         func_7FE470
label_663e50:
    if (ctx->pc == 0x663E50u) {
        ctx->pc = 0x663E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E4Cu;
        // 0x663e50: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663E54u;
        goto label_663e54;
    }
    ctx->pc = 0x663E4Cu;
    SET_GPR_U32(ctx, 31, 0x663E54u);
    ctx->pc = 0x663E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663E4Cu;
    // 0x663e50: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x663E4Cu, 0x663E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663E54u;
label_663e54:
    // 0x663e54: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x663e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_663e58:
    // 0x663e58: 0x37a50001  ori         $a1, $sp, 0x1
    ctx->pc = 0x663e58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
label_663e5c:
    // 0x663e5c: 0xc198c22  jal         func_663088
label_663e60:
    if (ctx->pc == 0x663E60u) {
        ctx->pc = 0x663E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E5Cu;
        // 0x663e60: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663E64u;
        goto label_663e64;
    }
    ctx->pc = 0x663E5Cu;
    SET_GPR_U32(ctx, 31, 0x663E64u);
    ctx->pc = 0x663E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663E5Cu;
    // 0x663e60: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663088u, 0x663E5Cu, 0x663E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663E64u;
label_663e64:
    // 0x663e64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x663e64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_663e68:
    // 0x663e68: 0x164000c8  bnez        $s2, . + 4 + (0xC8 << 2)
label_663e6c:
    if (ctx->pc == 0x663E6Cu) {
        ctx->pc = 0x663E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E68u;
        // 0x663e6c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663E70u;
        goto label_663e70;
    }
    ctx->pc = 0x663E68u;
    {
        const bool branch_taken_0x663e68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x663E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E68u;
        // 0x663e6c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663e68) {
            ctx->pc = 0x66418Cu;
            goto label_66418c;
        }
    }
    ctx->pc = 0x663E70u;
label_663e70:
    // 0x663e70: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x663e70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_663e74:
    // 0x663e74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x663e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_663e78:
    // 0x663e78: 0x146200c4  bne         $v1, $v0, . + 4 + (0xC4 << 2)
label_663e7c:
    if (ctx->pc == 0x663E7Cu) {
        ctx->pc = 0x663E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E78u;
        // 0x663e7c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663E80u;
        goto label_663e80;
    }
    ctx->pc = 0x663E78u;
    {
        const bool branch_taken_0x663e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x663E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E78u;
        // 0x663e7c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663e78) {
            ctx->pc = 0x66418Cu;
            goto label_66418c;
        }
    }
    ctx->pc = 0x663E80u;
label_663e80:
    // 0x663e80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x663e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_663e84:
    // 0x663e84: 0xc198c60  jal         func_663180
label_663e88:
    if (ctx->pc == 0x663E88u) {
        ctx->pc = 0x663E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E84u;
        // 0x663e88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663E8Cu;
        goto label_663e8c;
    }
    ctx->pc = 0x663E84u;
    SET_GPR_U32(ctx, 31, 0x663E8Cu);
    ctx->pc = 0x663E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663E84u;
    // 0x663e88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663180u, 0x663E84u, 0x663E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663E8Cu;
label_663e8c:
    // 0x663e8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x663e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_663e90:
    // 0x663e90: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x663e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_663e94:
    // 0x663e94: 0x122200bc  beq         $s1, $v0, . + 4 + (0xBC << 2)
label_663e98:
    if (ctx->pc == 0x663E98u) {
        ctx->pc = 0x663E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E94u;
        // 0x663e98: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663E9Cu;
        goto label_663e9c;
    }
    ctx->pc = 0x663E94u;
    {
        const bool branch_taken_0x663e94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x663E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663E94u;
        // 0x663e98: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663e94) {
            ctx->pc = 0x664188u;
            goto label_664188;
        }
    }
    ctx->pc = 0x663E9Cu;
label_663e9c:
    // 0x663e9c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x663e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_663ea0:
    // 0x663ea0: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x663ea0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_663ea4:
    // 0x663ea4: 0x24421c60  addiu       $v0, $v0, 0x1C60
    ctx->pc = 0x663ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7264));
label_663ea8:
    // 0x663ea8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x663ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_663eac:
    // 0x663eac: 0xc19912c  jal         func_6644B0
label_663eb0:
    if (ctx->pc == 0x663EB0u) {
        ctx->pc = 0x663EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663EACu;
        // 0x663eb0: 0x9464000a  lhu         $a0, 0xA($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663EB4u;
        goto label_663eb4;
    }
    ctx->pc = 0x663EACu;
    SET_GPR_U32(ctx, 31, 0x663EB4u);
    ctx->pc = 0x663EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663EACu;
    // 0x663eb0: 0x9464000a  lhu         $a0, 0xA($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6644B0u, 0x663EACu, 0x663EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663EB4u;
label_663eb4:
    // 0x663eb4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x663eb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_663eb8:
    // 0x663eb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x663eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_663ebc:
    // 0x663ebc: 0x37a50002  ori         $a1, $sp, 0x2
    ctx->pc = 0x663ebcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
label_663ec0:
    // 0x663ec0: 0xc19939a  jal         func_664E68
label_663ec4:
    if (ctx->pc == 0x663EC4u) {
        ctx->pc = 0x663EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663EC0u;
        // 0x663ec4: 0x37a60003  ori         $a2, $sp, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x663EC8u;
        goto label_663ec8;
    }
    ctx->pc = 0x663EC0u;
    SET_GPR_U32(ctx, 31, 0x663EC8u);
    ctx->pc = 0x663EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663EC0u;
    // 0x663ec4: 0x37a60003  ori         $a2, $sp, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x663EC0u, 0x663EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663EC8u;
label_663ec8:
    // 0x663ec8: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x663ec8u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_663ecc:
    // 0x663ecc: 0x16a00049  bnez        $s5, . + 4 + (0x49 << 2)
label_663ed0:
    if (ctx->pc == 0x663ED0u) {
        ctx->pc = 0x663ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663ECCu;
        // 0x663ed0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663ED4u;
        goto label_663ed4;
    }
    ctx->pc = 0x663ECCu;
    {
        const bool branch_taken_0x663ecc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x663ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663ECCu;
        // 0x663ed0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663ecc) {
            ctx->pc = 0x663FF4u;
            goto label_663ff4;
        }
    }
    ctx->pc = 0x663ED4u;
label_663ed4:
    // 0x663ed4: 0xc19911c  jal         func_664470
label_663ed8:
    if (ctx->pc == 0x663ED8u) {
        ctx->pc = 0x663ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663ED4u;
        // 0x663ed8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663EDCu;
        goto label_663edc;
    }
    ctx->pc = 0x663ED4u;
    SET_GPR_U32(ctx, 31, 0x663EDCu);
    ctx->pc = 0x663ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663ED4u;
    // 0x663ed8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664470u, 0x663ED4u, 0x663EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663EDCu;
label_663edc:
    // 0x663edc: 0x93a40002  lbu         $a0, 0x2($sp)
    ctx->pc = 0x663edcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_663ee0:
    // 0x663ee0: 0xc19911c  jal         func_664470
label_663ee4:
    if (ctx->pc == 0x663EE4u) {
        ctx->pc = 0x663EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663EE0u;
        // 0x663ee4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663EE8u;
        goto label_663ee8;
    }
    ctx->pc = 0x663EE0u;
    SET_GPR_U32(ctx, 31, 0x663EE8u);
    ctx->pc = 0x663EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663EE0u;
    // 0x663ee4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664470u, 0x663EE0u, 0x663EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663EE8u;
label_663ee8:
    // 0x663ee8: 0x16020030  bne         $s0, $v0, . + 4 + (0x30 << 2)
label_663eec:
    if (ctx->pc == 0x663EECu) {
        ctx->pc = 0x663EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663EE8u;
        // 0x663eec: 0x93a20003  lbu         $v0, 0x3($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663EF0u;
        goto label_663ef0;
    }
    ctx->pc = 0x663EE8u;
    {
        const bool branch_taken_0x663ee8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x663EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663EE8u;
        // 0x663eec: 0x93a20003  lbu         $v0, 0x3($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663ee8) {
            ctx->pc = 0x663FACu;
            goto label_663fac;
        }
    }
    ctx->pc = 0x663EF0u;
label_663ef0:
    // 0x663ef0: 0x53182b  sltu        $v1, $v0, $s3
    ctx->pc = 0x663ef0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_663ef4:
    // 0x663ef4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_663ef8:
    if (ctx->pc == 0x663EF8u) {
        ctx->pc = 0x663EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663EF4u;
        // 0x663ef8: 0x2c42000a  sltiu       $v0, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x663EFCu;
        goto label_663efc;
    }
    ctx->pc = 0x663EF4u;
    {
        const bool branch_taken_0x663ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x663EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663EF4u;
        // 0x663ef8: 0x2c42000a  sltiu       $v0, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663ef4) {
            ctx->pc = 0x663F20u;
            goto label_663f20;
        }
    }
    ctx->pc = 0x663EFCu;
label_663efc:
    // 0x663efc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_663f00:
    if (ctx->pc == 0x663F00u) {
        ctx->pc = 0x663F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663EFCu;
        // 0x663f00: 0x2e620018  sltiu       $v0, $s3, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x663F04u;
        goto label_663f04;
    }
    ctx->pc = 0x663EFCu;
    {
        const bool branch_taken_0x663efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663EFCu;
        // 0x663f00: 0x2e620018  sltiu       $v0, $s3, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663efc) {
            ctx->pc = 0x663F0Cu;
            goto label_663f0c;
        }
    }
    ctx->pc = 0x663F04u;
label_663f04:
    // 0x663f04: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_663f08:
    if (ctx->pc == 0x663F08u) {
        ctx->pc = 0x663F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663F04u;
        // 0x663f08: 0x93a40003  lbu         $a0, 0x3($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663F0Cu;
        goto label_663f0c;
    }
    ctx->pc = 0x663F04u;
    {
        const bool branch_taken_0x663f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x663F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663F04u;
        // 0x663f08: 0x93a40003  lbu         $a0, 0x3($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663f04) {
            ctx->pc = 0x663F24u;
            goto label_663f24;
        }
    }
    ctx->pc = 0x663F0Cu;
label_663f0c:
    // 0x663f0c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x663f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_663f10:
    // 0x663f10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663f14:
    // 0x663f14: 0x24a50d00  addiu       $a1, $a1, 0xD00
    ctx->pc = 0x663f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3328));
label_663f18:
    // 0x663f18: 0x10000016  b           . + 4 + (0x16 << 2)
label_663f1c:
    if (ctx->pc == 0x663F1Cu) {
        ctx->pc = 0x663F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663F18u;
        // 0x663f1c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663F20u;
        goto label_663f20;
    }
    ctx->pc = 0x663F18u;
    {
        const bool branch_taken_0x663f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663F18u;
        // 0x663f1c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663f18) {
            ctx->pc = 0x663F74u;
            goto label_663f74;
        }
    }
    ctx->pc = 0x663F20u;
label_663f20:
    // 0x663f20: 0x93a40003  lbu         $a0, 0x3($sp)
    ctx->pc = 0x663f20u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
label_663f24:
    // 0x663f24: 0x2402006e  addiu       $v0, $zero, 0x6E
    ctx->pc = 0x663f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
label_663f28:
    // 0x663f28: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x663f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_663f2c:
    // 0x663f2c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x663f2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_663f30:
    // 0x663f30: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_663f34:
    if (ctx->pc == 0x663F34u) {
        ctx->pc = 0x663F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663F30u;
        // 0x663f34: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x663F38u;
        goto label_663f38;
    }
    ctx->pc = 0x663F30u;
    {
        const bool branch_taken_0x663f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x663f30) {
            ctx->pc = 0x663F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x663F30u;
            // 0x663f34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x663F38u;
            goto label_663f38;
        }
    }
    ctx->pc = 0x663F38u;
label_663f38:
    // 0x663f38: 0x2c84000a  sltiu       $a0, $a0, 0xA
    ctx->pc = 0x663f38u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_663f3c:
    // 0x663f3c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x663f3cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_663f40:
    // 0x663f40: 0x1012  mflo        $v0
    ctx->pc = 0x663f40u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_663f44:
    // 0x663f44: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_663f48:
    if (ctx->pc == 0x663F48u) {
        ctx->pc = 0x663F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663F44u;
        // 0x663f48: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663F4Cu;
        goto label_663f4c;
    }
    ctx->pc = 0x663F44u;
    {
        const bool branch_taken_0x663f44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x663F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663F44u;
        // 0x663f48: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663f44) {
            ctx->pc = 0x663F5Cu;
            goto label_663f5c;
        }
    }
    ctx->pc = 0x663F4Cu;
label_663f4c:
    // 0x663f4c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x663f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_663f50:
    // 0x663f50: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x663f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_663f54:
    // 0x663f54: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x663f54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_663f58:
    // 0x663f58: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x663f58u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_663f5c:
    // 0x663f5c: 0x2ce200fe  sltiu       $v0, $a3, 0xFE
    ctx->pc = 0x663f5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)254) ? 1 : 0);
label_663f60:
    // 0x663f60: 0x240600fe  addiu       $a2, $zero, 0xFE
    ctx->pc = 0x663f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_663f64:
    // 0x663f64: 0xe2300b  movn        $a2, $a3, $v0
    ctx->pc = 0x663f64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
label_663f68:
    // 0x663f68: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x663f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_663f6c:
    // 0x663f6c: 0x24a50d40  addiu       $a1, $a1, 0xD40
    ctx->pc = 0x663f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3392));
label_663f70:
    // 0x663f70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663f74:
    // 0x663f74: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x663f74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_663f78:
    // 0x663f78: 0xc1ff91c  jal         func_7FE470
label_663f7c:
    if (ctx->pc == 0x663F7Cu) {
        ctx->pc = 0x663F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663F78u;
        // 0x663f7c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663F80u;
        goto label_663f80;
    }
    ctx->pc = 0x663F78u;
    SET_GPR_U32(ctx, 31, 0x663F80u);
    ctx->pc = 0x663F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663F78u;
    // 0x663f7c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x663F78u, 0x663F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663F80u;
label_663f80:
    // 0x663f80: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x663f80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_663f84:
    // 0x663f84: 0x56400080  bnel        $s2, $zero, . + 4 + (0x80 << 2)
label_663f88:
    if (ctx->pc == 0x663F88u) {
        ctx->pc = 0x663F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663F84u;
        // 0x663f88: 0xa3a00004  sb          $zero, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663F8Cu;
        goto label_663f8c;
    }
    ctx->pc = 0x663F84u;
    {
        const bool branch_taken_0x663f84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x663f84) {
            ctx->pc = 0x663F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x663F84u;
            // 0x663f88: 0xa3a00004  sb          $zero, 0x4($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x664188u;
            goto label_664188;
        }
    }
    ctx->pc = 0x663F8Cu;
label_663f8c:
    // 0x663f8c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x663f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_663f90:
    // 0x663f90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663f94:
    // 0x663f94: 0x24a50b48  addiu       $a1, $a1, 0xB48
    ctx->pc = 0x663f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2888));
label_663f98:
    // 0x663f98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x663f98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663f9c:
    // 0x663f9c: 0xc1ff91c  jal         func_7FE470
label_663fa0:
    if (ctx->pc == 0x663FA0u) {
        ctx->pc = 0x663FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663F9Cu;
        // 0x663fa0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663FA4u;
        goto label_663fa4;
    }
    ctx->pc = 0x663F9Cu;
    SET_GPR_U32(ctx, 31, 0x663FA4u);
    ctx->pc = 0x663FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663F9Cu;
    // 0x663fa0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x663F9Cu, 0x663FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663FA4u;
label_663fa4:
    // 0x663fa4: 0x1000001e  b           . + 4 + (0x1E << 2)
label_663fa8:
    if (ctx->pc == 0x663FA8u) {
        ctx->pc = 0x663FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663FA4u;
        // 0x663fa8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663FACu;
        goto label_663fac;
    }
    ctx->pc = 0x663FA4u;
    {
        const bool branch_taken_0x663fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663FA4u;
        // 0x663fa8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663fa4) {
            ctx->pc = 0x664020u;
            goto label_664020;
        }
    }
    ctx->pc = 0x663FACu;
label_663fac:
    // 0x663fac: 0x53182b  sltu        $v1, $v0, $s3
    ctx->pc = 0x663facu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_663fb0:
    // 0x663fb0: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
label_663fb4:
    if (ctx->pc == 0x663FB4u) {
        ctx->pc = 0x663FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663FB0u;
        // 0x663fb4: 0x2c42000a  sltiu       $v0, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x663FB8u;
        goto label_663fb8;
    }
    ctx->pc = 0x663FB0u;
    {
        const bool branch_taken_0x663fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x663FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663FB0u;
        // 0x663fb4: 0x2c42000a  sltiu       $v0, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663fb0) {
            ctx->pc = 0x664020u;
            goto label_664020;
        }
    }
    ctx->pc = 0x663FB8u;
label_663fb8:
    // 0x663fb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_663fbc:
    if (ctx->pc == 0x663FBCu) {
        ctx->pc = 0x663FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663FB8u;
        // 0x663fbc: 0x2e620018  sltiu       $v0, $s3, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x663FC0u;
        goto label_663fc0;
    }
    ctx->pc = 0x663FB8u;
    {
        const bool branch_taken_0x663fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663FB8u;
        // 0x663fbc: 0x2e620018  sltiu       $v0, $s3, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663fb8) {
            ctx->pc = 0x663FC8u;
            goto label_663fc8;
        }
    }
    ctx->pc = 0x663FC0u;
label_663fc0:
    // 0x663fc0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_663fc4:
    if (ctx->pc == 0x663FC4u) {
        ctx->pc = 0x663FC8u;
        goto label_663fc8;
    }
    ctx->pc = 0x663FC0u;
    {
        const bool branch_taken_0x663fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x663fc0) {
            ctx->pc = 0x664020u;
            goto label_664020;
        }
    }
    ctx->pc = 0x663FC8u;
label_663fc8:
    // 0x663fc8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x663fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_663fcc:
    // 0x663fcc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x663fccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_663fd0:
    // 0x663fd0: 0x24a50d80  addiu       $a1, $a1, 0xD80
    ctx->pc = 0x663fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3456));
label_663fd4:
    // 0x663fd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663fd8:
    // 0x663fd8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x663fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_663fdc:
    // 0x663fdc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x663fdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663fe0:
    // 0x663fe0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x663fe0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_663fe4:
    // 0x663fe4: 0xc1ff91c  jal         func_7FE470
label_663fe8:
    if (ctx->pc == 0x663FE8u) {
        ctx->pc = 0x663FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663FE4u;
        // 0x663fe8: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663FECu;
        goto label_663fec;
    }
    ctx->pc = 0x663FE4u;
    SET_GPR_U32(ctx, 31, 0x663FECu);
    ctx->pc = 0x663FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663FE4u;
    // 0x663fe8: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x663FE4u, 0x663FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663FECu;
label_663fec:
    // 0x663fec: 0x1000000c  b           . + 4 + (0xC << 2)
label_663ff0:
    if (ctx->pc == 0x663FF0u) {
        ctx->pc = 0x663FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663FECu;
        // 0x663ff0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663FF4u;
        goto label_663ff4;
    }
    ctx->pc = 0x663FECu;
    {
        const bool branch_taken_0x663fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663FECu;
        // 0x663ff0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663fec) {
            ctx->pc = 0x664020u;
            goto label_664020;
        }
    }
    ctx->pc = 0x663FF4u;
label_663ff4:
    // 0x663ff4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x663ff4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_663ff8:
    // 0x663ff8: 0x24a50de0  addiu       $a1, $a1, 0xDE0
    ctx->pc = 0x663ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3552));
label_663ffc:
    // 0x663ffc: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x663ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
label_664000:
    // 0x664000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_664004:
    // 0x664004: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x664004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_664008:
    // 0x664008: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x664008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_66400c:
    // 0x66400c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66400cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_664010:
    // 0x664010: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x664010u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_664014:
    // 0x664014: 0xc1ff91c  jal         func_7FE470
label_664018:
    if (ctx->pc == 0x664018u) {
        ctx->pc = 0x664018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664014u;
        // 0x664018: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66401Cu;
        goto label_66401c;
    }
    ctx->pc = 0x664014u;
    SET_GPR_U32(ctx, 31, 0x66401Cu);
    ctx->pc = 0x664018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664014u;
    // 0x664018: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664014u, 0x66401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66401Cu;
label_66401c:
    // 0x66401c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x66401cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_664020:
    // 0x664020: 0x16400059  bnez        $s2, . + 4 + (0x59 << 2)
label_664024:
    if (ctx->pc == 0x664024u) {
        ctx->pc = 0x664024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664020u;
        // 0x664024: 0xa3a00004  sb          $zero, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664028u;
        goto label_664028;
    }
    ctx->pc = 0x664020u;
    {
        const bool branch_taken_0x664020 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x664024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664020u;
        // 0x664024: 0xa3a00004  sb          $zero, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664020) {
            ctx->pc = 0x664188u;
            goto label_664188;
        }
    }
    ctx->pc = 0x664028u;
label_664028:
    // 0x664028: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_66402c:
    // 0x66402c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66402cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_664030:
    // 0x664030: 0x24a50e50  addiu       $a1, $a1, 0xE50
    ctx->pc = 0x664030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3664));
label_664034:
    // 0x664034: 0xc1ff91c  jal         func_7FE470
label_664038:
    if (ctx->pc == 0x664038u) {
        ctx->pc = 0x664038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664034u;
        // 0x664038: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66403Cu;
        goto label_66403c;
    }
    ctx->pc = 0x664034u;
    SET_GPR_U32(ctx, 31, 0x66403Cu);
    ctx->pc = 0x664038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664034u;
    // 0x664038: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664034u, 0x66403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66403Cu;
label_66403c:
    // 0x66403c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x66403cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_664040:
    // 0x664040: 0x16400052  bnez        $s2, . + 4 + (0x52 << 2)
label_664044:
    if (ctx->pc == 0x664044u) {
        ctx->pc = 0x664044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664040u;
        // 0x664044: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664048u;
        goto label_664048;
    }
    ctx->pc = 0x664040u;
    {
        const bool branch_taken_0x664040 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x664044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664040u;
        // 0x664044: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664040) {
            ctx->pc = 0x66418Cu;
            goto label_66418c;
        }
    }
    ctx->pc = 0x664048u;
label_664048:
    // 0x664048: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x664048u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
label_66404c:
    // 0x66404c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66404cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_664050:
    // 0x664050: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
label_664054:
    if (ctx->pc == 0x664054u) {
        ctx->pc = 0x664054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664050u;
        // 0x664054: 0x8fb00010  lw          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664058u;
        goto label_664058;
    }
    ctx->pc = 0x664050u;
    {
        const bool branch_taken_0x664050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x664054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664050u;
        // 0x664054: 0x8fb00010  lw          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664050) {
            ctx->pc = 0x6640D0u;
            goto label_6640d0;
        }
    }
    ctx->pc = 0x664058u;
label_664058:
    // 0x664058: 0xc198de4  jal         func_663790
label_66405c:
    if (ctx->pc == 0x66405Cu) {
        ctx->pc = 0x66405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664058u;
        // 0x66405c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664060u;
        goto label_664060;
    }
    ctx->pc = 0x664058u;
    SET_GPR_U32(ctx, 31, 0x664060u);
    ctx->pc = 0x66405Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664058u;
    // 0x66405c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663790u, 0x664058u, 0x664060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664060u;
label_664060:
    // 0x664060: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x664060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_664064:
    // 0x664064: 0xc194980  jal         func_652600
label_664068:
    if (ctx->pc == 0x664068u) {
        ctx->pc = 0x664068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664064u;
        // 0x664068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66406Cu;
        goto label_66406c;
    }
    ctx->pc = 0x664064u;
    SET_GPR_U32(ctx, 31, 0x66406Cu);
    ctx->pc = 0x664068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664064u;
    // 0x664068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652600u, 0x664064u, 0x66406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66406Cu;
label_66406c:
    // 0x66406c: 0x93a40003  lbu         $a0, 0x3($sp)
    ctx->pc = 0x66406cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
label_664070:
    // 0x664070: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x664070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_664074:
    // 0x664074: 0xc198de4  jal         func_663790
label_664078:
    if (ctx->pc == 0x664078u) {
        ctx->pc = 0x664078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664074u;
        // 0x664078: 0x8fb00010  lw          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66407Cu;
        goto label_66407c;
    }
    ctx->pc = 0x664074u;
    SET_GPR_U32(ctx, 31, 0x66407Cu);
    ctx->pc = 0x664078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664074u;
    // 0x664078: 0x8fb00010  lw          $s0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663790u, 0x664074u, 0x66407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66407Cu;
label_66407c:
    // 0x66407c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66407cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_664080:
    // 0x664080: 0xc194980  jal         func_652600
label_664084:
    if (ctx->pc == 0x664084u) {
        ctx->pc = 0x664084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664080u;
        // 0x664084: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664088u;
        goto label_664088;
    }
    ctx->pc = 0x664080u;
    SET_GPR_U32(ctx, 31, 0x664088u);
    ctx->pc = 0x664084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664080u;
    // 0x664084: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652600u, 0x664080u, 0x664088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664088u;
label_664088:
    // 0x664088: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x664088u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_66408c:
    // 0x66408c: 0x6210010  bgez        $s1, . + 4 + (0x10 << 2)
label_664090:
    if (ctx->pc == 0x664090u) {
        ctx->pc = 0x664090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66408Cu;
        // 0x664090: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664094u;
        goto label_664094;
    }
    ctx->pc = 0x66408Cu;
    {
        const bool branch_taken_0x66408c = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x664090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66408Cu;
        // 0x664090: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66408c) {
            ctx->pc = 0x6640D0u;
            goto label_6640d0;
        }
    }
    ctx->pc = 0x664094u;
label_664094:
    // 0x664094: 0x2c62001f  sltiu       $v0, $v1, 0x1F
    ctx->pc = 0x664094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
label_664098:
    // 0x664098: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_66409c:
    if (ctx->pc == 0x66409Cu) {
        ctx->pc = 0x66409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664098u;
        // 0x66409c: 0x711021  addu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6640A0u;
        goto label_6640a0;
    }
    ctx->pc = 0x664098u;
    {
        const bool branch_taken_0x664098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664098u;
        // 0x66409c: 0x711021  addu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664098) {
            ctx->pc = 0x6640D0u;
            goto label_6640d0;
        }
    }
    ctx->pc = 0x6640A0u;
label_6640a0:
    // 0x6640a0: 0x2c43001e  sltiu       $v1, $v0, 0x1E
    ctx->pc = 0x6640a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
label_6640a4:
    // 0x6640a4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_6640a8:
    if (ctx->pc == 0x6640A8u) {
        ctx->pc = 0x6640A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6640A4u;
        // 0x6640a8: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6640ACu;
        goto label_6640ac;
    }
    ctx->pc = 0x6640A4u;
    {
        const bool branch_taken_0x6640a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6640A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6640A4u;
        // 0x6640a8: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6640a4) {
            ctx->pc = 0x6640B4u;
            goto label_6640b4;
        }
    }
    ctx->pc = 0x6640ACu;
label_6640ac:
    // 0x6640ac: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x6640acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_6640b0:
    // 0x6640b0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6640b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_6640b4:
    // 0x6640b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6640b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6640b8:
    // 0x6640b8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x6640b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_6640bc:
    // 0x6640bc: 0x24a50e78  addiu       $a1, $a1, 0xE78
    ctx->pc = 0x6640bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3704));
label_6640c0:
    // 0x6640c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6640c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6640c4:
    // 0x6640c4: 0xc1ff91c  jal         func_7FE470
label_6640c8:
    if (ctx->pc == 0x6640C8u) {
        ctx->pc = 0x6640C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6640C4u;
        // 0x6640c8: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6640CCu;
        goto label_6640cc;
    }
    ctx->pc = 0x6640C4u;
    SET_GPR_U32(ctx, 31, 0x6640CCu);
    ctx->pc = 0x6640C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6640C4u;
    // 0x6640c8: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6640C4u, 0x6640CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6640CCu;
label_6640cc:
    // 0x6640cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6640ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6640d0:
    // 0x6640d0: 0x1640002e  bnez        $s2, . + 4 + (0x2E << 2)
label_6640d4:
    if (ctx->pc == 0x6640D4u) {
        ctx->pc = 0x6640D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6640D0u;
        // 0x6640d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6640D8u;
        goto label_6640d8;
    }
    ctx->pc = 0x6640D0u;
    {
        const bool branch_taken_0x6640d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6640D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6640D0u;
        // 0x6640d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6640d0) {
            ctx->pc = 0x66418Cu;
            goto label_66418c;
        }
    }
    ctx->pc = 0x6640D8u;
label_6640d8:
    // 0x6640d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6640d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6640dc:
    // 0x6640dc: 0x12a00011  beqz        $s5, . + 4 + (0x11 << 2)
label_6640e0:
    if (ctx->pc == 0x6640E0u) {
        ctx->pc = 0x6640E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6640DCu;
        // 0x6640e0: 0xa2c20000  sb          $v0, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6640E4u;
        goto label_6640e4;
    }
    ctx->pc = 0x6640DCu;
    {
        const bool branch_taken_0x6640dc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6640E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6640DCu;
        // 0x6640e0: 0xa2c20000  sb          $v0, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6640dc) {
            ctx->pc = 0x664124u;
            goto label_664124;
        }
    }
    ctx->pc = 0x6640E4u;
label_6640e4:
    // 0x6640e4: 0xc198cb8  jal         func_6632E0
label_6640e8:
    if (ctx->pc == 0x6640E8u) {
        ctx->pc = 0x6640E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6640E4u;
        // 0x6640e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6640ECu;
        goto label_6640ec;
    }
    ctx->pc = 0x6640E4u;
    SET_GPR_U32(ctx, 31, 0x6640ECu);
    ctx->pc = 0x6640E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6640E4u;
    // 0x6640e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6632E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6632E0u, 0x6640E4u, 0x6640ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6640ECu;
label_6640ec:
    // 0x6640ec: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6640ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_6640f0:
    // 0x6640f0: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x6640f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_6640f4:
    // 0x6640f4: 0x24452d88  addiu       $a1, $v0, 0x2D88
    ctx->pc = 0x6640f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11656));
label_6640f8:
    // 0x6640f8: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x6640f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_6640fc:
    // 0x6640fc: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_664100:
    if (ctx->pc == 0x664100u) {
        ctx->pc = 0x664100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6640FCu;
        // 0x664100: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664104u;
        goto label_664104;
    }
    ctx->pc = 0x6640FCu;
    {
        const bool branch_taken_0x6640fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x664100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6640FCu;
        // 0x664100: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6640fc) {
            ctx->pc = 0x664114u;
            goto label_664114;
        }
    }
    ctx->pc = 0x664104u;
label_664104:
    // 0x664104: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x664104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_664108:
    // 0x664108: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x664108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_66410c:
    // 0x66410c: 0x10000016  b           . + 4 + (0x16 << 2)
label_664110:
    if (ctx->pc == 0x664110u) {
        ctx->pc = 0x664110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66410Cu;
        // 0x664110: 0xaca20024  sw          $v0, 0x24($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664114u;
        goto label_664114;
    }
    ctx->pc = 0x66410Cu;
    {
        const bool branch_taken_0x66410c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66410Cu;
        // 0x664110: 0xaca20024  sw          $v0, 0x24($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66410c) {
            ctx->pc = 0x664168u;
            goto label_664168;
        }
    }
    ctx->pc = 0x664114u;
label_664114:
    // 0x664114: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x664114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_664118:
    // 0x664118: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x664118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_66411c:
    // 0x66411c: 0x10000012  b           . + 4 + (0x12 << 2)
label_664120:
    if (ctx->pc == 0x664120u) {
        ctx->pc = 0x664120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66411Cu;
        // 0x664120: 0xaca20028  sw          $v0, 0x28($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664124u;
        goto label_664124;
    }
    ctx->pc = 0x66411Cu;
    {
        const bool branch_taken_0x66411c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66411Cu;
        // 0x664120: 0xaca20028  sw          $v0, 0x28($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66411c) {
            ctx->pc = 0x664168u;
            goto label_664168;
        }
    }
    ctx->pc = 0x664124u;
label_664124:
    // 0x664124: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x664124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_664128:
    // 0x664128: 0x10000002  b           . + 4 + (0x2 << 2)
label_66412c:
    if (ctx->pc == 0x66412Cu) {
        ctx->pc = 0x66412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664128u;
        // 0x66412c: 0x3c060093  lui         $a2, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664130u;
        goto label_664130;
    }
    ctx->pc = 0x664128u;
    {
        const bool branch_taken_0x664128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664128u;
        // 0x66412c: 0x3c060093  lui         $a2, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664128) {
            ctx->pc = 0x664134u;
            goto label_664134;
        }
    }
    ctx->pc = 0x664130u;
label_664130:
    // 0x664130: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x664130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_664134:
    // 0x664134: 0x24c42d88  addiu       $a0, $a2, 0x2D88
    ctx->pc = 0x664134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 11656));
label_664138:
    // 0x664138: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x664138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_66413c:
    // 0x66413c: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x66413cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_664140:
    // 0x664140: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x664140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_664144:
    // 0x664144: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x664144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_664148:
    // 0x664148: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_66414c:
    if (ctx->pc == 0x66414Cu) {
        ctx->pc = 0x66414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664148u;
        // 0x66414c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664150u;
        goto label_664150;
    }
    ctx->pc = 0x664148u;
    {
        const bool branch_taken_0x664148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664148u;
        // 0x66414c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664148) {
            ctx->pc = 0x664168u;
            goto label_664168;
        }
    }
    ctx->pc = 0x664150u;
label_664150:
    // 0x664150: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x664150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_664154:
    // 0x664154: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x664154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_664158:
    // 0x664158: 0x1474fff5  bne         $v1, $s4, . + 4 + (-0xB << 2)
label_66415c:
    if (ctx->pc == 0x66415Cu) {
        ctx->pc = 0x66415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664158u;
        // 0x66415c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664160u;
        goto label_664160;
    }
    ctx->pc = 0x664158u;
    {
        const bool branch_taken_0x664158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x66415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664158u;
        // 0x66415c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664158) {
            ctx->pc = 0x664130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_664130;
        }
    }
    ctx->pc = 0x664160u;
label_664160:
    // 0x664160: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x664160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_664164:
    // 0x664164: 0xa0400070  sb          $zero, 0x70($v0)
    ctx->pc = 0x664164u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 112), (uint8_t)GPR_U32(ctx, 0));
label_664168:
    // 0x664168: 0x24c32d88  addiu       $v1, $a2, 0x2D88
    ctx->pc = 0x664168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 11656));
label_66416c:
    // 0x66416c: 0x9462002c  lhu         $v0, 0x2C($v1)
    ctx->pc = 0x66416cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
label_664170:
    // 0x664170: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x664170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_664174:
    // 0x664174: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x664174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_664178:
    // 0x664178: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_66417c:
    if (ctx->pc == 0x66417Cu) {
        ctx->pc = 0x66417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664178u;
        // 0x66417c: 0xa462002c  sh          $v0, 0x2C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664180u;
        goto label_664180;
    }
    ctx->pc = 0x664178u;
    {
        const bool branch_taken_0x664178 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x66417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664178u;
        // 0x66417c: 0xa462002c  sh          $v0, 0x2C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664178) {
            ctx->pc = 0x664188u;
            goto label_664188;
        }
    }
    ctx->pc = 0x664180u;
label_664180:
    // 0x664180: 0xa0f809  jalr        $a1
label_664184:
    if (ctx->pc == 0x664184u) {
        ctx->pc = 0x664184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664180u;
        // 0x664184: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664188u;
        goto label_664188;
    }
    ctx->pc = 0x664180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x664188u);
        ctx->pc = 0x664184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664180u;
        // 0x664184: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664180u, 0x664188u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x664188u;
label_664188:
    // 0x664188: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x664188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66418c:
    // 0x66418c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x66418cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_664190:
    // 0x664190: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x664190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_664194:
    // 0x664194: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x664194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_664198:
    // 0x664198: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x664198u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_66419c:
    // 0x66419c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x66419cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6641a0:
    // 0x6641a0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6641a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6641a4:
    // 0x6641a4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6641a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6641a8:
    // 0x6641a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6641a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6641ac:
    // 0x6641ac: 0x3e00008  jr          $ra
label_6641b0:
    if (ctx->pc == 0x6641B0u) {
        ctx->pc = 0x6641B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6641ACu;
        // 0x6641b0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6641B4u;
        goto label_6641b4;
    }
    ctx->pc = 0x6641ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6641B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6641ACu;
        // 0x6641b0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6641ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6641B4u;
label_6641b4:
    // 0x6641b4: 0x0  nop
    ctx->pc = 0x6641b4u;
    // NOP
}
