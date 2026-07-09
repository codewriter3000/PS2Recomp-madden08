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

// Function: FUN_00443d88
// Address: 0x443d88 - 0x4441e8
void FUN_00443d88_0x443d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00443d88_0x443d88");
#endif

    switch (ctx->pc) {
        case 0x443d88u: goto label_443d88;
        case 0x443d8cu: goto label_443d8c;
        case 0x443d90u: goto label_443d90;
        case 0x443d94u: goto label_443d94;
        case 0x443d98u: goto label_443d98;
        case 0x443d9cu: goto label_443d9c;
        case 0x443da0u: goto label_443da0;
        case 0x443da4u: goto label_443da4;
        case 0x443da8u: goto label_443da8;
        case 0x443dacu: goto label_443dac;
        case 0x443db0u: goto label_443db0;
        case 0x443db4u: goto label_443db4;
        case 0x443db8u: goto label_443db8;
        case 0x443dbcu: goto label_443dbc;
        case 0x443dc0u: goto label_443dc0;
        case 0x443dc4u: goto label_443dc4;
        case 0x443dc8u: goto label_443dc8;
        case 0x443dccu: goto label_443dcc;
        case 0x443dd0u: goto label_443dd0;
        case 0x443dd4u: goto label_443dd4;
        case 0x443dd8u: goto label_443dd8;
        case 0x443ddcu: goto label_443ddc;
        case 0x443de0u: goto label_443de0;
        case 0x443de4u: goto label_443de4;
        case 0x443de8u: goto label_443de8;
        case 0x443decu: goto label_443dec;
        case 0x443df0u: goto label_443df0;
        case 0x443df4u: goto label_443df4;
        case 0x443df8u: goto label_443df8;
        case 0x443dfcu: goto label_443dfc;
        case 0x443e00u: goto label_443e00;
        case 0x443e04u: goto label_443e04;
        case 0x443e08u: goto label_443e08;
        case 0x443e0cu: goto label_443e0c;
        case 0x443e10u: goto label_443e10;
        case 0x443e14u: goto label_443e14;
        case 0x443e18u: goto label_443e18;
        case 0x443e1cu: goto label_443e1c;
        case 0x443e20u: goto label_443e20;
        case 0x443e24u: goto label_443e24;
        case 0x443e28u: goto label_443e28;
        case 0x443e2cu: goto label_443e2c;
        case 0x443e30u: goto label_443e30;
        case 0x443e34u: goto label_443e34;
        case 0x443e38u: goto label_443e38;
        case 0x443e3cu: goto label_443e3c;
        case 0x443e40u: goto label_443e40;
        case 0x443e44u: goto label_443e44;
        case 0x443e48u: goto label_443e48;
        case 0x443e4cu: goto label_443e4c;
        case 0x443e50u: goto label_443e50;
        case 0x443e54u: goto label_443e54;
        case 0x443e58u: goto label_443e58;
        case 0x443e5cu: goto label_443e5c;
        case 0x443e60u: goto label_443e60;
        case 0x443e64u: goto label_443e64;
        case 0x443e68u: goto label_443e68;
        case 0x443e6cu: goto label_443e6c;
        case 0x443e70u: goto label_443e70;
        case 0x443e74u: goto label_443e74;
        case 0x443e78u: goto label_443e78;
        case 0x443e7cu: goto label_443e7c;
        case 0x443e80u: goto label_443e80;
        case 0x443e84u: goto label_443e84;
        case 0x443e88u: goto label_443e88;
        case 0x443e8cu: goto label_443e8c;
        case 0x443e90u: goto label_443e90;
        case 0x443e94u: goto label_443e94;
        case 0x443e98u: goto label_443e98;
        case 0x443e9cu: goto label_443e9c;
        case 0x443ea0u: goto label_443ea0;
        case 0x443ea4u: goto label_443ea4;
        case 0x443ea8u: goto label_443ea8;
        case 0x443eacu: goto label_443eac;
        case 0x443eb0u: goto label_443eb0;
        case 0x443eb4u: goto label_443eb4;
        case 0x443eb8u: goto label_443eb8;
        case 0x443ebcu: goto label_443ebc;
        case 0x443ec0u: goto label_443ec0;
        case 0x443ec4u: goto label_443ec4;
        case 0x443ec8u: goto label_443ec8;
        case 0x443eccu: goto label_443ecc;
        case 0x443ed0u: goto label_443ed0;
        case 0x443ed4u: goto label_443ed4;
        case 0x443ed8u: goto label_443ed8;
        case 0x443edcu: goto label_443edc;
        case 0x443ee0u: goto label_443ee0;
        case 0x443ee4u: goto label_443ee4;
        case 0x443ee8u: goto label_443ee8;
        case 0x443eecu: goto label_443eec;
        case 0x443ef0u: goto label_443ef0;
        case 0x443ef4u: goto label_443ef4;
        case 0x443ef8u: goto label_443ef8;
        case 0x443efcu: goto label_443efc;
        case 0x443f00u: goto label_443f00;
        case 0x443f04u: goto label_443f04;
        case 0x443f08u: goto label_443f08;
        case 0x443f0cu: goto label_443f0c;
        case 0x443f10u: goto label_443f10;
        case 0x443f14u: goto label_443f14;
        case 0x443f18u: goto label_443f18;
        case 0x443f1cu: goto label_443f1c;
        case 0x443f20u: goto label_443f20;
        case 0x443f24u: goto label_443f24;
        case 0x443f28u: goto label_443f28;
        case 0x443f2cu: goto label_443f2c;
        case 0x443f30u: goto label_443f30;
        case 0x443f34u: goto label_443f34;
        case 0x443f38u: goto label_443f38;
        case 0x443f3cu: goto label_443f3c;
        case 0x443f40u: goto label_443f40;
        case 0x443f44u: goto label_443f44;
        case 0x443f48u: goto label_443f48;
        case 0x443f4cu: goto label_443f4c;
        case 0x443f50u: goto label_443f50;
        case 0x443f54u: goto label_443f54;
        case 0x443f58u: goto label_443f58;
        case 0x443f5cu: goto label_443f5c;
        case 0x443f60u: goto label_443f60;
        case 0x443f64u: goto label_443f64;
        case 0x443f68u: goto label_443f68;
        case 0x443f6cu: goto label_443f6c;
        case 0x443f70u: goto label_443f70;
        case 0x443f74u: goto label_443f74;
        case 0x443f78u: goto label_443f78;
        case 0x443f7cu: goto label_443f7c;
        case 0x443f80u: goto label_443f80;
        case 0x443f84u: goto label_443f84;
        case 0x443f88u: goto label_443f88;
        case 0x443f8cu: goto label_443f8c;
        case 0x443f90u: goto label_443f90;
        case 0x443f94u: goto label_443f94;
        case 0x443f98u: goto label_443f98;
        case 0x443f9cu: goto label_443f9c;
        case 0x443fa0u: goto label_443fa0;
        case 0x443fa4u: goto label_443fa4;
        case 0x443fa8u: goto label_443fa8;
        case 0x443facu: goto label_443fac;
        case 0x443fb0u: goto label_443fb0;
        case 0x443fb4u: goto label_443fb4;
        case 0x443fb8u: goto label_443fb8;
        case 0x443fbcu: goto label_443fbc;
        case 0x443fc0u: goto label_443fc0;
        case 0x443fc4u: goto label_443fc4;
        case 0x443fc8u: goto label_443fc8;
        case 0x443fccu: goto label_443fcc;
        case 0x443fd0u: goto label_443fd0;
        case 0x443fd4u: goto label_443fd4;
        case 0x443fd8u: goto label_443fd8;
        case 0x443fdcu: goto label_443fdc;
        case 0x443fe0u: goto label_443fe0;
        case 0x443fe4u: goto label_443fe4;
        case 0x443fe8u: goto label_443fe8;
        case 0x443fecu: goto label_443fec;
        case 0x443ff0u: goto label_443ff0;
        case 0x443ff4u: goto label_443ff4;
        case 0x443ff8u: goto label_443ff8;
        case 0x443ffcu: goto label_443ffc;
        case 0x444000u: goto label_444000;
        case 0x444004u: goto label_444004;
        case 0x444008u: goto label_444008;
        case 0x44400cu: goto label_44400c;
        case 0x444010u: goto label_444010;
        case 0x444014u: goto label_444014;
        case 0x444018u: goto label_444018;
        case 0x44401cu: goto label_44401c;
        case 0x444020u: goto label_444020;
        case 0x444024u: goto label_444024;
        case 0x444028u: goto label_444028;
        case 0x44402cu: goto label_44402c;
        case 0x444030u: goto label_444030;
        case 0x444034u: goto label_444034;
        case 0x444038u: goto label_444038;
        case 0x44403cu: goto label_44403c;
        case 0x444040u: goto label_444040;
        case 0x444044u: goto label_444044;
        case 0x444048u: goto label_444048;
        case 0x44404cu: goto label_44404c;
        case 0x444050u: goto label_444050;
        case 0x444054u: goto label_444054;
        case 0x444058u: goto label_444058;
        case 0x44405cu: goto label_44405c;
        case 0x444060u: goto label_444060;
        case 0x444064u: goto label_444064;
        case 0x444068u: goto label_444068;
        case 0x44406cu: goto label_44406c;
        case 0x444070u: goto label_444070;
        case 0x444074u: goto label_444074;
        case 0x444078u: goto label_444078;
        case 0x44407cu: goto label_44407c;
        case 0x444080u: goto label_444080;
        case 0x444084u: goto label_444084;
        case 0x444088u: goto label_444088;
        case 0x44408cu: goto label_44408c;
        case 0x444090u: goto label_444090;
        case 0x444094u: goto label_444094;
        case 0x444098u: goto label_444098;
        case 0x44409cu: goto label_44409c;
        case 0x4440a0u: goto label_4440a0;
        case 0x4440a4u: goto label_4440a4;
        case 0x4440a8u: goto label_4440a8;
        case 0x4440acu: goto label_4440ac;
        case 0x4440b0u: goto label_4440b0;
        case 0x4440b4u: goto label_4440b4;
        case 0x4440b8u: goto label_4440b8;
        case 0x4440bcu: goto label_4440bc;
        case 0x4440c0u: goto label_4440c0;
        case 0x4440c4u: goto label_4440c4;
        case 0x4440c8u: goto label_4440c8;
        case 0x4440ccu: goto label_4440cc;
        case 0x4440d0u: goto label_4440d0;
        case 0x4440d4u: goto label_4440d4;
        case 0x4440d8u: goto label_4440d8;
        case 0x4440dcu: goto label_4440dc;
        case 0x4440e0u: goto label_4440e0;
        case 0x4440e4u: goto label_4440e4;
        case 0x4440e8u: goto label_4440e8;
        case 0x4440ecu: goto label_4440ec;
        case 0x4440f0u: goto label_4440f0;
        case 0x4440f4u: goto label_4440f4;
        case 0x4440f8u: goto label_4440f8;
        case 0x4440fcu: goto label_4440fc;
        case 0x444100u: goto label_444100;
        case 0x444104u: goto label_444104;
        case 0x444108u: goto label_444108;
        case 0x44410cu: goto label_44410c;
        case 0x444110u: goto label_444110;
        case 0x444114u: goto label_444114;
        case 0x444118u: goto label_444118;
        case 0x44411cu: goto label_44411c;
        case 0x444120u: goto label_444120;
        case 0x444124u: goto label_444124;
        case 0x444128u: goto label_444128;
        case 0x44412cu: goto label_44412c;
        case 0x444130u: goto label_444130;
        case 0x444134u: goto label_444134;
        case 0x444138u: goto label_444138;
        case 0x44413cu: goto label_44413c;
        case 0x444140u: goto label_444140;
        case 0x444144u: goto label_444144;
        case 0x444148u: goto label_444148;
        case 0x44414cu: goto label_44414c;
        case 0x444150u: goto label_444150;
        case 0x444154u: goto label_444154;
        case 0x444158u: goto label_444158;
        case 0x44415cu: goto label_44415c;
        case 0x444160u: goto label_444160;
        case 0x444164u: goto label_444164;
        case 0x444168u: goto label_444168;
        case 0x44416cu: goto label_44416c;
        case 0x444170u: goto label_444170;
        case 0x444174u: goto label_444174;
        case 0x444178u: goto label_444178;
        case 0x44417cu: goto label_44417c;
        case 0x444180u: goto label_444180;
        case 0x444184u: goto label_444184;
        case 0x444188u: goto label_444188;
        case 0x44418cu: goto label_44418c;
        case 0x444190u: goto label_444190;
        case 0x444194u: goto label_444194;
        case 0x444198u: goto label_444198;
        case 0x44419cu: goto label_44419c;
        case 0x4441a0u: goto label_4441a0;
        case 0x4441a4u: goto label_4441a4;
        case 0x4441a8u: goto label_4441a8;
        case 0x4441acu: goto label_4441ac;
        case 0x4441b0u: goto label_4441b0;
        case 0x4441b4u: goto label_4441b4;
        case 0x4441b8u: goto label_4441b8;
        case 0x4441bcu: goto label_4441bc;
        case 0x4441c0u: goto label_4441c0;
        case 0x4441c4u: goto label_4441c4;
        case 0x4441c8u: goto label_4441c8;
        case 0x4441ccu: goto label_4441cc;
        case 0x4441d0u: goto label_4441d0;
        case 0x4441d4u: goto label_4441d4;
        case 0x4441d8u: goto label_4441d8;
        case 0x4441dcu: goto label_4441dc;
        case 0x4441e0u: goto label_4441e0;
        case 0x4441e4u: goto label_4441e4;
        default: break;
    }

    ctx->pc = 0x443d88u;

label_443d88:
    // 0x443d88: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x443d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_443d8c:
    // 0x443d8c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x443d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_443d90:
    // 0x443d90: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x443d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_443d94:
    // 0x443d94: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x443d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_443d98:
    // 0x443d98: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x443d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_443d9c:
    // 0x443d9c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x443d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_443da0:
    // 0x443da0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x443da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_443da4:
    // 0x443da4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x443da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_443da8:
    // 0x443da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x443da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_443dac:
    // 0x443dac: 0xc0df54c  jal         func_37D530
label_443db0:
    if (ctx->pc == 0x443DB0u) {
        ctx->pc = 0x443DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443DACu;
        // 0x443db0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443DB4u;
        goto label_443db4;
    }
    ctx->pc = 0x443DACu;
    SET_GPR_U32(ctx, 31, 0x443DB4u);
    ctx->pc = 0x443DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443DACu;
    // 0x443db0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x443DACu, 0x443DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443DB4u;
label_443db4:
    // 0x443db4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x443db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_443db8:
    // 0x443db8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x443db8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_443dbc:
    // 0x443dbc: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x443dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_443dc0:
    // 0x443dc0: 0xa0f809  jalr        $a1
label_443dc4:
    if (ctx->pc == 0x443DC4u) {
        ctx->pc = 0x443DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443DC0u;
        // 0x443dc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443DC8u;
        goto label_443dc8;
    }
    ctx->pc = 0x443DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x443DC8u);
        ctx->pc = 0x443DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443DC0u;
        // 0x443dc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443DC0u, 0x443DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443DC8u;
label_443dc8:
    // 0x443dc8: 0xc0df54c  jal         func_37D530
label_443dcc:
    if (ctx->pc == 0x443DCCu) {
        ctx->pc = 0x443DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443DC8u;
        // 0x443dcc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443DD0u;
        goto label_443dd0;
    }
    ctx->pc = 0x443DC8u;
    SET_GPR_U32(ctx, 31, 0x443DD0u);
    ctx->pc = 0x443DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443DC8u;
    // 0x443dcc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x443DC8u, 0x443DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443DD0u;
label_443dd0:
    // 0x443dd0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x443dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_443dd4:
    // 0x443dd4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x443dd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_443dd8:
    // 0x443dd8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x443dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_443ddc:
    // 0x443ddc: 0xa0f809  jalr        $a1
label_443de0:
    if (ctx->pc == 0x443DE0u) {
        ctx->pc = 0x443DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443DDCu;
        // 0x443de0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443DE4u;
        goto label_443de4;
    }
    ctx->pc = 0x443DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x443DE4u);
        ctx->pc = 0x443DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443DDCu;
        // 0x443de0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443DDCu, 0x443DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443DE4u;
label_443de4:
    // 0x443de4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x443de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443de8:
    // 0x443de8: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x443de8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_443dec:
    // 0x443dec: 0x2652e780  addiu       $s2, $s2, -0x1880
    ctx->pc = 0x443decu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961024));
label_443df0:
    // 0x443df0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443df4:
    // 0x443df4: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x443df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_443df8:
    // 0x443df8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x443df8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_443dfc:
    // 0x443dfc: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x443dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_443e00:
    // 0x443e00: 0x8c6b0014  lw          $t3, 0x14($v1)
    ctx->pc = 0x443e00u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_443e04:
    // 0x443e04: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x443e04u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_443e08:
    // 0x443e08: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x443e08u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_443e0c:
    // 0x443e0c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x443e0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_443e10:
    // 0x443e10: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x443e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_443e14:
    // 0x443e14: 0x24c6e588  addiu       $a2, $a2, -0x1A78
    ctx->pc = 0x443e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960520));
label_443e18:
    // 0x443e18: 0x2529f270  addiu       $t1, $t1, -0xD90
    ctx->pc = 0x443e18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294963824));
label_443e1c:
    // 0x443e1c: 0x254af2b0  addiu       $t2, $t2, -0xD50
    ctx->pc = 0x443e1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294963888));
label_443e20:
    // 0x443e20: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x443e20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_443e24:
    // 0x443e24: 0x160f809  jalr        $t3
label_443e28:
    if (ctx->pc == 0x443E28u) {
        ctx->pc = 0x443E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443E24u;
        // 0x443e28: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443E2Cu;
        goto label_443e2c;
    }
    ctx->pc = 0x443E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 11);
        SET_GPR_U32(ctx, 31, 0x443E2Cu);
        ctx->pc = 0x443E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443E24u;
        // 0x443e28: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443E24u, 0x443E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443E2Cu;
label_443e2c:
    // 0x443e2c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x443e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443e30:
    // 0x443e30: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x443e30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_443e34:
    // 0x443e34: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x443e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_443e38:
    // 0x443e38: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x443e38u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_443e3c:
    // 0x443e3c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x443e3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_443e40:
    // 0x443e40: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x443e40u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_443e44:
    // 0x443e44: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x443e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_443e48:
    // 0x443e48: 0x24c6e878  addiu       $a2, $a2, -0x1788
    ctx->pc = 0x443e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961272));
label_443e4c:
    // 0x443e4c: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x443e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_443e50:
    // 0x443e50: 0x2529f330  addiu       $t1, $t1, -0xCD0
    ctx->pc = 0x443e50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964016));
label_443e54:
    // 0x443e54: 0x254af340  addiu       $t2, $t2, -0xCC0
    ctx->pc = 0x443e54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964032));
label_443e58:
    // 0x443e58: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x443e58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_443e5c:
    // 0x443e5c: 0x60f809  jalr        $v1
label_443e60:
    if (ctx->pc == 0x443E60u) {
        ctx->pc = 0x443E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443E5Cu;
        // 0x443e60: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443E64u;
        goto label_443e64;
    }
    ctx->pc = 0x443E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443E64u);
        ctx->pc = 0x443E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443E5Cu;
        // 0x443e60: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443E5Cu, 0x443E64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443E64u;
label_443e64:
    // 0x443e64: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x443e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443e68:
    // 0x443e68: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x443e68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_443e6c:
    // 0x443e6c: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x443e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_443e70:
    // 0x443e70: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x443e70u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_443e74:
    // 0x443e74: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x443e74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_443e78:
    // 0x443e78: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x443e78u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_443e7c:
    // 0x443e7c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x443e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_443e80:
    // 0x443e80: 0x24c6e598  addiu       $a2, $a2, -0x1A68
    ctx->pc = 0x443e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960536));
label_443e84:
    // 0x443e84: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x443e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_443e88:
    // 0x443e88: 0x2529f350  addiu       $t1, $t1, -0xCB0
    ctx->pc = 0x443e88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964048));
label_443e8c:
    // 0x443e8c: 0x254af360  addiu       $t2, $t2, -0xCA0
    ctx->pc = 0x443e8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964064));
label_443e90:
    // 0x443e90: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x443e90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_443e94:
    // 0x443e94: 0x60f809  jalr        $v1
label_443e98:
    if (ctx->pc == 0x443E98u) {
        ctx->pc = 0x443E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443E94u;
        // 0x443e98: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443E9Cu;
        goto label_443e9c;
    }
    ctx->pc = 0x443E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443E9Cu);
        ctx->pc = 0x443E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443E94u;
        // 0x443e98: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443E94u, 0x443E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443E9Cu;
label_443e9c:
    // 0x443e9c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x443e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443ea0:
    // 0x443ea0: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x443ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_443ea4:
    // 0x443ea4: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x443ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_443ea8:
    // 0x443ea8: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x443ea8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_443eac:
    // 0x443eac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x443eacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_443eb0:
    // 0x443eb0: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x443eb0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_443eb4:
    // 0x443eb4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x443eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_443eb8:
    // 0x443eb8: 0x24c6e5a8  addiu       $a2, $a2, -0x1A58
    ctx->pc = 0x443eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960552));
label_443ebc:
    // 0x443ebc: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x443ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_443ec0:
    // 0x443ec0: 0x2529f370  addiu       $t1, $t1, -0xC90
    ctx->pc = 0x443ec0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964080));
label_443ec4:
    // 0x443ec4: 0x254af4a0  addiu       $t2, $t2, -0xB60
    ctx->pc = 0x443ec4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964384));
label_443ec8:
    // 0x443ec8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x443ec8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_443ecc:
    // 0x443ecc: 0x60f809  jalr        $v1
label_443ed0:
    if (ctx->pc == 0x443ED0u) {
        ctx->pc = 0x443ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443ECCu;
        // 0x443ed0: 0x2408000f  addiu       $t0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443ED4u;
        goto label_443ed4;
    }
    ctx->pc = 0x443ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443ED4u);
        ctx->pc = 0x443ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443ECCu;
        // 0x443ed0: 0x2408000f  addiu       $t0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443ECCu, 0x443ED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443ED4u;
label_443ed4:
    // 0x443ed4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x443ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443ed8:
    // 0x443ed8: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x443ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_443edc:
    // 0x443edc: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x443edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_443ee0:
    // 0x443ee0: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x443ee0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_443ee4:
    // 0x443ee4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x443ee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_443ee8:
    // 0x443ee8: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x443ee8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_443eec:
    // 0x443eec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x443eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_443ef0:
    // 0x443ef0: 0x24c6e5b8  addiu       $a2, $a2, -0x1A48
    ctx->pc = 0x443ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960568));
label_443ef4:
    // 0x443ef4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x443ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_443ef8:
    // 0x443ef8: 0x2529f4e0  addiu       $t1, $t1, -0xB20
    ctx->pc = 0x443ef8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964448));
label_443efc:
    // 0x443efc: 0x254af508  addiu       $t2, $t2, -0xAF8
    ctx->pc = 0x443efcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964488));
label_443f00:
    // 0x443f00: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x443f00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_443f04:
    // 0x443f04: 0x60f809  jalr        $v1
label_443f08:
    if (ctx->pc == 0x443F08u) {
        ctx->pc = 0x443F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443F04u;
        // 0x443f08: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443F0Cu;
        goto label_443f0c;
    }
    ctx->pc = 0x443F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443F0Cu);
        ctx->pc = 0x443F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443F04u;
        // 0x443f08: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443F04u, 0x443F0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443F0Cu;
label_443f0c:
    // 0x443f0c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x443f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443f10:
    // 0x443f10: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x443f10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_443f14:
    // 0x443f14: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x443f14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_443f18:
    // 0x443f18: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x443f18u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_443f1c:
    // 0x443f1c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x443f1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_443f20:
    // 0x443f20: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x443f20u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_443f24:
    // 0x443f24: 0x8c4b0014  lw          $t3, 0x14($v0)
    ctx->pc = 0x443f24u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_443f28:
    // 0x443f28: 0x2529f520  addiu       $t1, $t1, -0xAE0
    ctx->pc = 0x443f28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964512));
label_443f2c:
    // 0x443f2c: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x443f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_443f30:
    // 0x443f30: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x443f30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_443f34:
    // 0x443f34: 0x24c6e5d0  addiu       $a2, $a2, -0x1A30
    ctx->pc = 0x443f34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960592));
label_443f38:
    // 0x443f38: 0x254af530  addiu       $t2, $t2, -0xAD0
    ctx->pc = 0x443f38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964528));
label_443f3c:
    // 0x443f3c: 0x160f809  jalr        $t3
label_443f40:
    if (ctx->pc == 0x443F40u) {
        ctx->pc = 0x443F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443F3Cu;
        // 0x443f40: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443F44u;
        goto label_443f44;
    }
    ctx->pc = 0x443F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 11);
        SET_GPR_U32(ctx, 31, 0x443F44u);
        ctx->pc = 0x443F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443F3Cu;
        // 0x443f40: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443F3Cu, 0x443F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443F44u;
label_443f44:
    // 0x443f44: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x443f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443f48:
    // 0x443f48: 0x3c140018  lui         $s4, 0x18
    ctx->pc = 0x443f48u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24 << 16));
label_443f4c:
    // 0x443f4c: 0x2694fe98  addiu       $s4, $s4, -0x168
    ctx->pc = 0x443f4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966936));
label_443f50:
    // 0x443f50: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x443f50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_443f54:
    // 0x443f54: 0x8cc600fc  lw          $a2, 0xFC($a2)
    ctx->pc = 0x443f54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 252)));
label_443f58:
    // 0x443f58: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x443f58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_443f5c:
    // 0x443f5c: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x443f5cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
label_443f60:
    // 0x443f60: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x443f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_443f64:
    // 0x443f64: 0x2529e858  addiu       $t1, $t1, -0x17A8
    ctx->pc = 0x443f64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961240));
label_443f68:
    // 0x443f68: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443f6c:
    // 0x443f6c: 0x8ca50a1c  lw          $a1, 0xA1C($a1)
    ctx->pc = 0x443f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2588)));
label_443f70:
    // 0x443f70: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x443f70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_443f74:
    // 0x443f74: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x443f74u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_443f78:
    // 0x443f78: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x443f78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_443f7c:
    // 0x443f7c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x443f7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_443f80:
    // 0x443f80: 0x40f809  jalr        $v0
label_443f84:
    if (ctx->pc == 0x443F84u) {
        ctx->pc = 0x443F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443F80u;
        // 0x443f84: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443F88u;
        goto label_443f88;
    }
    ctx->pc = 0x443F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x443F88u);
        ctx->pc = 0x443F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443F80u;
        // 0x443f84: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443F80u, 0x443F88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443F88u;
label_443f88:
    // 0x443f88: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x443f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443f8c:
    // 0x443f8c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x443f8cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_443f90:
    // 0x443f90: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x443f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_443f94:
    // 0x443f94: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x443f94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_443f98:
    // 0x443f98: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x443f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_443f9c:
    // 0x443f9c: 0x40f809  jalr        $v0
label_443fa0:
    if (ctx->pc == 0x443FA0u) {
        ctx->pc = 0x443FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443F9Cu;
        // 0x443fa0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443FA4u;
        goto label_443fa4;
    }
    ctx->pc = 0x443F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x443FA4u);
        ctx->pc = 0x443FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443F9Cu;
        // 0x443fa0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443F9Cu, 0x443FA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443FA4u;
label_443fa4:
    // 0x443fa4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x443fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_443fa8:
    // 0x443fa8: 0xc0e087e  jal         func_3821F8
label_443fac:
    if (ctx->pc == 0x443FACu) {
        ctx->pc = 0x443FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443FA8u;
        // 0x443fac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443FB0u;
        goto label_443fb0;
    }
    ctx->pc = 0x443FA8u;
    SET_GPR_U32(ctx, 31, 0x443FB0u);
    ctx->pc = 0x443FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443FA8u;
    // 0x443fac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x443FA8u, 0x443FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443FB0u;
label_443fb0:
    // 0x443fb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x443fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_443fb4:
    // 0x443fb4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443fb8:
    // 0x443fb8: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x443fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_443fbc:
    // 0x443fbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x443fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_443fc0:
    // 0x443fc0: 0xc0e07b2  jal         func_381EC8
label_443fc4:
    if (ctx->pc == 0x443FC4u) {
        ctx->pc = 0x443FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443FC0u;
        // 0x443fc4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443FC8u;
        goto label_443fc8;
    }
    ctx->pc = 0x443FC0u;
    SET_GPR_U32(ctx, 31, 0x443FC8u);
    ctx->pc = 0x443FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443FC0u;
    // 0x443fc4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x443FC0u, 0x443FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443FC8u;
label_443fc8:
    // 0x443fc8: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x443fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_443fcc:
    // 0x443fcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x443fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_443fd0:
    // 0x443fd0: 0xc0e07b2  jal         func_381EC8
label_443fd4:
    if (ctx->pc == 0x443FD4u) {
        ctx->pc = 0x443FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443FD0u;
        // 0x443fd4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443FD8u;
        goto label_443fd8;
    }
    ctx->pc = 0x443FD0u;
    SET_GPR_U32(ctx, 31, 0x443FD8u);
    ctx->pc = 0x443FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443FD0u;
    // 0x443fd4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x443FD0u, 0x443FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443FD8u;
label_443fd8:
    // 0x443fd8: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x443fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_443fdc:
    // 0x443fdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x443fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_443fe0:
    // 0x443fe0: 0xc0e07b2  jal         func_381EC8
label_443fe4:
    if (ctx->pc == 0x443FE4u) {
        ctx->pc = 0x443FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443FE0u;
        // 0x443fe4: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443FE8u;
        goto label_443fe8;
    }
    ctx->pc = 0x443FE0u;
    SET_GPR_U32(ctx, 31, 0x443FE8u);
    ctx->pc = 0x443FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443FE0u;
    // 0x443fe4: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x443FE0u, 0x443FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443FE8u;
label_443fe8:
    // 0x443fe8: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x443fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_443fec:
    // 0x443fec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x443fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_443ff0:
    // 0x443ff0: 0xc0e07b2  jal         func_381EC8
label_443ff4:
    if (ctx->pc == 0x443FF4u) {
        ctx->pc = 0x443FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443FF0u;
        // 0x443ff4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443FF8u;
        goto label_443ff8;
    }
    ctx->pc = 0x443FF0u;
    SET_GPR_U32(ctx, 31, 0x443FF8u);
    ctx->pc = 0x443FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443FF0u;
    // 0x443ff4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x443FF0u, 0x443FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443FF8u;
label_443ff8:
    // 0x443ff8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x443ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_443ffc:
    // 0x443ffc: 0xc0e087e  jal         func_3821F8
label_444000:
    if (ctx->pc == 0x444000u) {
        ctx->pc = 0x444000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443FFCu;
        // 0x444000: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444004u;
        goto label_444004;
    }
    ctx->pc = 0x443FFCu;
    SET_GPR_U32(ctx, 31, 0x444004u);
    ctx->pc = 0x444000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443FFCu;
    // 0x444000: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x443FFCu, 0x444004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444004u;
label_444004:
    // 0x444004: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x444004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444008:
    // 0x444008: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x444008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44400c:
    // 0x44400c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44400cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_444010:
    // 0x444010: 0xc0e07b2  jal         func_381EC8
label_444014:
    if (ctx->pc == 0x444014u) {
        ctx->pc = 0x444014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444010u;
        // 0x444014: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444018u;
        goto label_444018;
    }
    ctx->pc = 0x444010u;
    SET_GPR_U32(ctx, 31, 0x444018u);
    ctx->pc = 0x444014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444010u;
    // 0x444014: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x444010u, 0x444018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444018u;
label_444018:
    // 0x444018: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x444018u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44401c:
    // 0x44401c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44401cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_444020:
    // 0x444020: 0xc0e07b2  jal         func_381EC8
label_444024:
    if (ctx->pc == 0x444024u) {
        ctx->pc = 0x444024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444020u;
        // 0x444024: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444028u;
        goto label_444028;
    }
    ctx->pc = 0x444020u;
    SET_GPR_U32(ctx, 31, 0x444028u);
    ctx->pc = 0x444024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444020u;
    // 0x444024: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x444020u, 0x444028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444028u;
label_444028:
    // 0x444028: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x444028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44402c:
    // 0x44402c: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x44402cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
label_444030:
    // 0x444030: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444030u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444034:
    // 0x444034: 0x8cc60108  lw          $a2, 0x108($a2)
    ctx->pc = 0x444034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 264)));
label_444038:
    // 0x444038: 0x2529e868  addiu       $t1, $t1, -0x1798
    ctx->pc = 0x444038u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961256));
label_44403c:
    // 0x44403c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x44403cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_444040:
    // 0x444040: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x444040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_444044:
    // 0x444044: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x444044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_444048:
    // 0x444048: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x444048u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44404c:
    // 0x44404c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44404cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444050:
    // 0x444050: 0x8ca50a20  lw          $a1, 0xA20($a1)
    ctx->pc = 0x444050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2592)));
label_444054:
    // 0x444054: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x444054u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_444058:
    // 0x444058: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x444058u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44405c:
    // 0x44405c: 0x40f809  jalr        $v0
label_444060:
    if (ctx->pc == 0x444060u) {
        ctx->pc = 0x444060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44405Cu;
        // 0x444060: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444064u;
        goto label_444064;
    }
    ctx->pc = 0x44405Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444064u);
        ctx->pc = 0x444060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44405Cu;
        // 0x444060: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44405Cu, 0x444064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444064u;
label_444064:
    // 0x444064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x444064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444068:
    // 0x444068: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x444068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_44406c:
    // 0x44406c: 0xc115d5a  jal         func_457568
label_444070:
    if (ctx->pc == 0x444070u) {
        ctx->pc = 0x444070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44406Cu;
        // 0x444070: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444074u;
        goto label_444074;
    }
    ctx->pc = 0x44406Cu;
    SET_GPR_U32(ctx, 31, 0x444074u);
    ctx->pc = 0x444070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44406Cu;
    // 0x444070: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x44406Cu, 0x444074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444074u;
label_444074:
    // 0x444074: 0xae700010  sw          $s0, 0x10($s3)
    ctx->pc = 0x444074u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 16));
label_444078:
    // 0x444078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x444078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44407c:
    // 0x44407c: 0xc0e087e  jal         func_3821F8
label_444080:
    if (ctx->pc == 0x444080u) {
        ctx->pc = 0x444080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44407Cu;
        // 0x444080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444084u;
        goto label_444084;
    }
    ctx->pc = 0x44407Cu;
    SET_GPR_U32(ctx, 31, 0x444084u);
    ctx->pc = 0x444080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44407Cu;
    // 0x444080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44407Cu, 0x444084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444084u;
label_444084:
    // 0x444084: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x444084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_444088:
    // 0x444088: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x444088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44408c:
    // 0x44408c: 0xc0e07b2  jal         func_381EC8
label_444090:
    if (ctx->pc == 0x444090u) {
        ctx->pc = 0x444090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44408Cu;
        // 0x444090: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444094u;
        goto label_444094;
    }
    ctx->pc = 0x44408Cu;
    SET_GPR_U32(ctx, 31, 0x444094u);
    ctx->pc = 0x444090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44408Cu;
    // 0x444090: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44408Cu, 0x444094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444094u;
label_444094:
    // 0x444094: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x444094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_444098:
    // 0x444098: 0xc115d5a  jal         func_457568
label_44409c:
    if (ctx->pc == 0x44409Cu) {
        ctx->pc = 0x44409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444098u;
        // 0x44409c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4440A0u;
        goto label_4440a0;
    }
    ctx->pc = 0x444098u;
    SET_GPR_U32(ctx, 31, 0x4440A0u);
    ctx->pc = 0x44409Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444098u;
    // 0x44409c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x444098u, 0x4440A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4440A0u;
label_4440a0:
    // 0x4440a0: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x4440a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
label_4440a4:
    // 0x4440a4: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x4440a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_4440a8:
    // 0x4440a8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4440a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4440ac:
    // 0x4440ac: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x4440acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_4440b0:
    // 0x4440b0: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x4440b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_4440b4:
    // 0x4440b4: 0x60f809  jalr        $v1
label_4440b8:
    if (ctx->pc == 0x4440B8u) {
        ctx->pc = 0x4440B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4440B4u;
        // 0x4440b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4440BCu;
        goto label_4440bc;
    }
    ctx->pc = 0x4440B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4440BCu);
        ctx->pc = 0x4440B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4440B4u;
        // 0x4440b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4440B4u, 0x4440BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4440BCu;
label_4440bc:
    // 0x4440bc: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x4440bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4440c0:
    // 0x4440c0: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x4440c0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
label_4440c4:
    // 0x4440c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4440c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4440c8:
    // 0x4440c8: 0x8cc60108  lw          $a2, 0x108($a2)
    ctx->pc = 0x4440c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 264)));
label_4440cc:
    // 0x4440cc: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x4440ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4440d0:
    // 0x4440d0: 0x84a40038  lh          $a0, 0x38($a1)
    ctx->pc = 0x4440d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
label_4440d4:
    // 0x4440d4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x4440d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4440d8:
    // 0x4440d8: 0x8ca2003c  lw          $v0, 0x3C($a1)
    ctx->pc = 0x4440d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_4440dc:
    // 0x4440dc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4440dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4440e0:
    // 0x4440e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4440e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4440e4:
    // 0x4440e4: 0x8ca50a24  lw          $a1, 0xA24($a1)
    ctx->pc = 0x4440e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2596)));
label_4440e8:
    // 0x4440e8: 0x2529e870  addiu       $t1, $t1, -0x1790
    ctx->pc = 0x4440e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961264));
label_4440ec:
    // 0x4440ec: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4440ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4440f0:
    // 0x4440f0: 0x40f809  jalr        $v0
label_4440f4:
    if (ctx->pc == 0x4440F4u) {
        ctx->pc = 0x4440F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4440F0u;
        // 0x4440f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4440F8u;
        goto label_4440f8;
    }
    ctx->pc = 0x4440F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4440F8u);
        ctx->pc = 0x4440F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4440F0u;
        // 0x4440f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4440F0u, 0x4440F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4440F8u;
label_4440f8:
    // 0x4440f8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4440f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4440fc:
    // 0x4440fc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4440fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444100:
    // 0x444100: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x444100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_444104:
    // 0x444104: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x444104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_444108:
    // 0x444108: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x444108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_44410c:
    // 0x44410c: 0x40f809  jalr        $v0
label_444110:
    if (ctx->pc == 0x444110u) {
        ctx->pc = 0x444110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44410Cu;
        // 0x444110: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444114u;
        goto label_444114;
    }
    ctx->pc = 0x44410Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444114u);
        ctx->pc = 0x444110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44410Cu;
        // 0x444110: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44410Cu, 0x444114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444114u;
label_444114:
    // 0x444114: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x444114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_444118:
    // 0x444118: 0xc0e087e  jal         func_3821F8
label_44411c:
    if (ctx->pc == 0x44411Cu) {
        ctx->pc = 0x44411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444118u;
        // 0x44411c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444120u;
        goto label_444120;
    }
    ctx->pc = 0x444118u;
    SET_GPR_U32(ctx, 31, 0x444120u);
    ctx->pc = 0x44411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444118u;
    // 0x44411c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x444118u, 0x444120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444120u;
label_444120:
    // 0x444120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x444120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444124:
    // 0x444124: 0x8f8510bc  lw          $a1, 0x10BC($gp)
    ctx->pc = 0x444124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4284)));
label_444128:
    // 0x444128: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x444128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44412c:
    // 0x44412c: 0xc0e07b2  jal         func_381EC8
label_444130:
    if (ctx->pc == 0x444130u) {
        ctx->pc = 0x444130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44412Cu;
        // 0x444130: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444134u;
        goto label_444134;
    }
    ctx->pc = 0x44412Cu;
    SET_GPR_U32(ctx, 31, 0x444134u);
    ctx->pc = 0x444130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44412Cu;
    // 0x444130: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44412Cu, 0x444134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444134u;
label_444134:
    // 0x444134: 0x8f8510c0  lw          $a1, 0x10C0($gp)
    ctx->pc = 0x444134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4288)));
label_444138:
    // 0x444138: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x444138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44413c:
    // 0x44413c: 0xc0e07b2  jal         func_381EC8
label_444140:
    if (ctx->pc == 0x444140u) {
        ctx->pc = 0x444140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44413Cu;
        // 0x444140: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444144u;
        goto label_444144;
    }
    ctx->pc = 0x44413Cu;
    SET_GPR_U32(ctx, 31, 0x444144u);
    ctx->pc = 0x444140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44413Cu;
    // 0x444140: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44413Cu, 0x444144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444144u;
label_444144:
    // 0x444144: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x444144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_444148:
    // 0x444148: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x444148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44414c:
    // 0x44414c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44414cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444150:
    // 0x444150: 0x8ca5082c  lw          $a1, 0x82C($a1)
    ctx->pc = 0x444150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2092)));
label_444154:
    // 0x444154: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x444154u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_444158:
    // 0x444158: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x444158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44415c:
    // 0x44415c: 0x40f809  jalr        $v0
label_444160:
    if (ctx->pc == 0x444160u) {
        ctx->pc = 0x444160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44415Cu;
        // 0x444160: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444164u;
        goto label_444164;
    }
    ctx->pc = 0x44415Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444164u);
        ctx->pc = 0x444160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44415Cu;
        // 0x444160: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44415Cu, 0x444164u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444164u;
label_444164:
    // 0x444164: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x444164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444168:
    // 0x444168: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x444168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_44416c:
    // 0x44416c: 0xc115d5a  jal         func_457568
label_444170:
    if (ctx->pc == 0x444170u) {
        ctx->pc = 0x444170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44416Cu;
        // 0x444170: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444174u;
        goto label_444174;
    }
    ctx->pc = 0x44416Cu;
    SET_GPR_U32(ctx, 31, 0x444174u);
    ctx->pc = 0x444170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44416Cu;
    // 0x444170: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x44416Cu, 0x444174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444174u;
label_444174:
    // 0x444174: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x444174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_444178:
    // 0x444178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x444178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44417c:
    // 0x44417c: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x44417cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
label_444180:
    // 0x444180: 0x8d290830  lw          $t1, 0x830($t1)
    ctx->pc = 0x444180u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 2096)));
label_444184:
    // 0x444184: 0x240603e8  addiu       $a2, $zero, 0x3E8
    ctx->pc = 0x444184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_444188:
    // 0x444188: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x444188u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_44418c:
    // 0x44418c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x44418cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_444190:
    // 0x444190: 0xc0dfd8e  jal         func_37F638
label_444194:
    if (ctx->pc == 0x444194u) {
        ctx->pc = 0x444194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444190u;
        // 0x444194: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444198u;
        goto label_444198;
    }
    ctx->pc = 0x444190u;
    SET_GPR_U32(ctx, 31, 0x444198u);
    ctx->pc = 0x444194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444190u;
    // 0x444194: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x444190u, 0x444198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444198u;
label_444198:
    // 0x444198: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x444198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_44419c:
    // 0x44419c: 0xc115d5a  jal         func_457568
label_4441a0:
    if (ctx->pc == 0x4441A0u) {
        ctx->pc = 0x4441A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44419Cu;
        // 0x4441a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4441A4u;
        goto label_4441a4;
    }
    ctx->pc = 0x44419Cu;
    SET_GPR_U32(ctx, 31, 0x4441A4u);
    ctx->pc = 0x4441A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44419Cu;
    // 0x4441a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x44419Cu, 0x4441A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4441A4u;
label_4441a4:
    // 0x4441a4: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x4441a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_4441a8:
    // 0x4441a8: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x4441a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_4441ac:
    // 0x4441ac: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x4441acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_4441b0:
    // 0x4441b0: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x4441b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_4441b4:
    // 0x4441b4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x4441b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_4441b8:
    // 0x4441b8: 0x60f809  jalr        $v1
label_4441bc:
    if (ctx->pc == 0x4441BCu) {
        ctx->pc = 0x4441BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4441B8u;
        // 0x4441bc: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4441C0u;
        goto label_4441c0;
    }
    ctx->pc = 0x4441B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4441C0u);
        ctx->pc = 0x4441BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4441B8u;
        // 0x4441bc: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4441B8u, 0x4441C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4441C0u;
label_4441c0:
    // 0x4441c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4441c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4441c4:
    // 0x4441c4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4441c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4441c8:
    // 0x4441c8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4441c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4441cc:
    // 0x4441cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4441ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4441d0:
    // 0x4441d0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4441d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4441d4:
    // 0x4441d4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4441d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4441d8:
    // 0x4441d8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4441d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4441dc:
    // 0x4441dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4441dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4441e0:
    // 0x4441e0: 0x3e00008  jr          $ra
label_4441e4:
    if (ctx->pc == 0x4441E4u) {
        ctx->pc = 0x4441E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4441E0u;
        // 0x4441e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4441E8u;
        goto label_fallthrough_0x4441e0;
    }
    ctx->pc = 0x4441E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4441E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4441E0u;
        // 0x4441e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4441E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4441e0:
    ctx->pc = 0x4441E8u;
}
