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

// Function: sub_00462D48
// Address: 0x462d48 - 0x463040
void sub_00462D48_0x462d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00462D48_0x462d48");
#endif

    switch (ctx->pc) {
        case 0x462d48u: goto label_462d48;
        case 0x462d4cu: goto label_462d4c;
        case 0x462d50u: goto label_462d50;
        case 0x462d54u: goto label_462d54;
        case 0x462d58u: goto label_462d58;
        case 0x462d5cu: goto label_462d5c;
        case 0x462d60u: goto label_462d60;
        case 0x462d64u: goto label_462d64;
        case 0x462d68u: goto label_462d68;
        case 0x462d6cu: goto label_462d6c;
        case 0x462d70u: goto label_462d70;
        case 0x462d74u: goto label_462d74;
        case 0x462d78u: goto label_462d78;
        case 0x462d7cu: goto label_462d7c;
        case 0x462d80u: goto label_462d80;
        case 0x462d84u: goto label_462d84;
        case 0x462d88u: goto label_462d88;
        case 0x462d8cu: goto label_462d8c;
        case 0x462d90u: goto label_462d90;
        case 0x462d94u: goto label_462d94;
        case 0x462d98u: goto label_462d98;
        case 0x462d9cu: goto label_462d9c;
        case 0x462da0u: goto label_462da0;
        case 0x462da4u: goto label_462da4;
        case 0x462da8u: goto label_462da8;
        case 0x462dacu: goto label_462dac;
        case 0x462db0u: goto label_462db0;
        case 0x462db4u: goto label_462db4;
        case 0x462db8u: goto label_462db8;
        case 0x462dbcu: goto label_462dbc;
        case 0x462dc0u: goto label_462dc0;
        case 0x462dc4u: goto label_462dc4;
        case 0x462dc8u: goto label_462dc8;
        case 0x462dccu: goto label_462dcc;
        case 0x462dd0u: goto label_462dd0;
        case 0x462dd4u: goto label_462dd4;
        case 0x462dd8u: goto label_462dd8;
        case 0x462ddcu: goto label_462ddc;
        case 0x462de0u: goto label_462de0;
        case 0x462de4u: goto label_462de4;
        case 0x462de8u: goto label_462de8;
        case 0x462decu: goto label_462dec;
        case 0x462df0u: goto label_462df0;
        case 0x462df4u: goto label_462df4;
        case 0x462df8u: goto label_462df8;
        case 0x462dfcu: goto label_462dfc;
        case 0x462e00u: goto label_462e00;
        case 0x462e04u: goto label_462e04;
        case 0x462e08u: goto label_462e08;
        case 0x462e0cu: goto label_462e0c;
        case 0x462e10u: goto label_462e10;
        case 0x462e14u: goto label_462e14;
        case 0x462e18u: goto label_462e18;
        case 0x462e1cu: goto label_462e1c;
        case 0x462e20u: goto label_462e20;
        case 0x462e24u: goto label_462e24;
        case 0x462e28u: goto label_462e28;
        case 0x462e2cu: goto label_462e2c;
        case 0x462e30u: goto label_462e30;
        case 0x462e34u: goto label_462e34;
        case 0x462e38u: goto label_462e38;
        case 0x462e3cu: goto label_462e3c;
        case 0x462e40u: goto label_462e40;
        case 0x462e44u: goto label_462e44;
        case 0x462e48u: goto label_462e48;
        case 0x462e4cu: goto label_462e4c;
        case 0x462e50u: goto label_462e50;
        case 0x462e54u: goto label_462e54;
        case 0x462e58u: goto label_462e58;
        case 0x462e5cu: goto label_462e5c;
        case 0x462e60u: goto label_462e60;
        case 0x462e64u: goto label_462e64;
        case 0x462e68u: goto label_462e68;
        case 0x462e6cu: goto label_462e6c;
        case 0x462e70u: goto label_462e70;
        case 0x462e74u: goto label_462e74;
        case 0x462e78u: goto label_462e78;
        case 0x462e7cu: goto label_462e7c;
        case 0x462e80u: goto label_462e80;
        case 0x462e84u: goto label_462e84;
        case 0x462e88u: goto label_462e88;
        case 0x462e8cu: goto label_462e8c;
        case 0x462e90u: goto label_462e90;
        case 0x462e94u: goto label_462e94;
        case 0x462e98u: goto label_462e98;
        case 0x462e9cu: goto label_462e9c;
        case 0x462ea0u: goto label_462ea0;
        case 0x462ea4u: goto label_462ea4;
        case 0x462ea8u: goto label_462ea8;
        case 0x462eacu: goto label_462eac;
        case 0x462eb0u: goto label_462eb0;
        case 0x462eb4u: goto label_462eb4;
        case 0x462eb8u: goto label_462eb8;
        case 0x462ebcu: goto label_462ebc;
        case 0x462ec0u: goto label_462ec0;
        case 0x462ec4u: goto label_462ec4;
        case 0x462ec8u: goto label_462ec8;
        case 0x462eccu: goto label_462ecc;
        case 0x462ed0u: goto label_462ed0;
        case 0x462ed4u: goto label_462ed4;
        case 0x462ed8u: goto label_462ed8;
        case 0x462edcu: goto label_462edc;
        case 0x462ee0u: goto label_462ee0;
        case 0x462ee4u: goto label_462ee4;
        case 0x462ee8u: goto label_462ee8;
        case 0x462eecu: goto label_462eec;
        case 0x462ef0u: goto label_462ef0;
        case 0x462ef4u: goto label_462ef4;
        case 0x462ef8u: goto label_462ef8;
        case 0x462efcu: goto label_462efc;
        case 0x462f00u: goto label_462f00;
        case 0x462f04u: goto label_462f04;
        case 0x462f08u: goto label_462f08;
        case 0x462f0cu: goto label_462f0c;
        case 0x462f10u: goto label_462f10;
        case 0x462f14u: goto label_462f14;
        case 0x462f18u: goto label_462f18;
        case 0x462f1cu: goto label_462f1c;
        case 0x462f20u: goto label_462f20;
        case 0x462f24u: goto label_462f24;
        case 0x462f28u: goto label_462f28;
        case 0x462f2cu: goto label_462f2c;
        case 0x462f30u: goto label_462f30;
        case 0x462f34u: goto label_462f34;
        case 0x462f38u: goto label_462f38;
        case 0x462f3cu: goto label_462f3c;
        case 0x462f40u: goto label_462f40;
        case 0x462f44u: goto label_462f44;
        case 0x462f48u: goto label_462f48;
        case 0x462f4cu: goto label_462f4c;
        case 0x462f50u: goto label_462f50;
        case 0x462f54u: goto label_462f54;
        case 0x462f58u: goto label_462f58;
        case 0x462f5cu: goto label_462f5c;
        case 0x462f60u: goto label_462f60;
        case 0x462f64u: goto label_462f64;
        case 0x462f68u: goto label_462f68;
        case 0x462f6cu: goto label_462f6c;
        case 0x462f70u: goto label_462f70;
        case 0x462f74u: goto label_462f74;
        case 0x462f78u: goto label_462f78;
        case 0x462f7cu: goto label_462f7c;
        case 0x462f80u: goto label_462f80;
        case 0x462f84u: goto label_462f84;
        case 0x462f88u: goto label_462f88;
        case 0x462f8cu: goto label_462f8c;
        case 0x462f90u: goto label_462f90;
        case 0x462f94u: goto label_462f94;
        case 0x462f98u: goto label_462f98;
        case 0x462f9cu: goto label_462f9c;
        case 0x462fa0u: goto label_462fa0;
        case 0x462fa4u: goto label_462fa4;
        case 0x462fa8u: goto label_462fa8;
        case 0x462facu: goto label_462fac;
        case 0x462fb0u: goto label_462fb0;
        case 0x462fb4u: goto label_462fb4;
        case 0x462fb8u: goto label_462fb8;
        case 0x462fbcu: goto label_462fbc;
        case 0x462fc0u: goto label_462fc0;
        case 0x462fc4u: goto label_462fc4;
        case 0x462fc8u: goto label_462fc8;
        case 0x462fccu: goto label_462fcc;
        case 0x462fd0u: goto label_462fd0;
        case 0x462fd4u: goto label_462fd4;
        case 0x462fd8u: goto label_462fd8;
        case 0x462fdcu: goto label_462fdc;
        case 0x462fe0u: goto label_462fe0;
        case 0x462fe4u: goto label_462fe4;
        case 0x462fe8u: goto label_462fe8;
        case 0x462fecu: goto label_462fec;
        case 0x462ff0u: goto label_462ff0;
        case 0x462ff4u: goto label_462ff4;
        case 0x462ff8u: goto label_462ff8;
        case 0x462ffcu: goto label_462ffc;
        case 0x463000u: goto label_463000;
        case 0x463004u: goto label_463004;
        case 0x463008u: goto label_463008;
        case 0x46300cu: goto label_46300c;
        case 0x463010u: goto label_463010;
        case 0x463014u: goto label_463014;
        case 0x463018u: goto label_463018;
        case 0x46301cu: goto label_46301c;
        case 0x463020u: goto label_463020;
        case 0x463024u: goto label_463024;
        case 0x463028u: goto label_463028;
        case 0x46302cu: goto label_46302c;
        case 0x463030u: goto label_463030;
        case 0x463034u: goto label_463034;
        case 0x463038u: goto label_463038;
        case 0x46303cu: goto label_46303c;
        default: break;
    }

    ctx->pc = 0x462d48u;

label_462d48:
    // 0x462d48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x462d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_462d4c:
    // 0x462d4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x462d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_462d50:
    // 0x462d50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x462d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_462d54:
    // 0x462d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_462d58:
    // 0x462d58: 0xc117230  jal         func_45C8C0
label_462d5c:
    if (ctx->pc == 0x462D5Cu) {
        ctx->pc = 0x462D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462D58u;
        // 0x462d5c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462D60u;
        goto label_462d60;
    }
    ctx->pc = 0x462D58u;
    SET_GPR_U32(ctx, 31, 0x462D60u);
    ctx->pc = 0x462D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462D58u;
    // 0x462d5c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x462D58u, 0x462D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462D60u;
label_462d60:
    // 0x462d60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x462d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_462d64:
    // 0x462d64: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x462d64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_462d68:
    // 0x462d68: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x462d68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_462d6c:
    // 0x462d6c: 0xa0f809  jalr        $a1
label_462d70:
    if (ctx->pc == 0x462D70u) {
        ctx->pc = 0x462D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462D6Cu;
        // 0x462d70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462D74u;
        goto label_462d74;
    }
    ctx->pc = 0x462D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x462D74u);
        ctx->pc = 0x462D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462D6Cu;
        // 0x462d70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462D6Cu, 0x462D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462D74u;
label_462d74:
    // 0x462d74: 0x3c04696e  lui         $a0, 0x696E
    ctx->pc = 0x462d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26990 << 16));
label_462d78:
    // 0x462d78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x462d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462d7c:
    // 0x462d7c: 0xc0f47c0  jal         func_3D1F00
label_462d80:
    if (ctx->pc == 0x462D80u) {
        ctx->pc = 0x462D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462D7Cu;
        // 0x462d80: 0x3484676d  ori         $a0, $a0, 0x676D (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
        ctx->in_delay_slot = false;
        ctx->pc = 0x462D84u;
        goto label_462d84;
    }
    ctx->pc = 0x462D7Cu;
    SET_GPR_U32(ctx, 31, 0x462D84u);
    ctx->pc = 0x462D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462D7Cu;
    // 0x462d80: 0x3484676d  ori         $a0, $a0, 0x676D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x462D7Cu, 0x462D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462D84u;
label_462d84:
    // 0x462d84: 0xc0fef30  jal         func_3FBCC0
label_462d88:
    if (ctx->pc == 0x462D88u) {
        ctx->pc = 0x462D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462D84u;
        // 0x462d88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462D8Cu;
        goto label_462d8c;
    }
    ctx->pc = 0x462D84u;
    SET_GPR_U32(ctx, 31, 0x462D8Cu);
    ctx->pc = 0x462D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462D84u;
    // 0x462d88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBCC0u, 0x462D84u, 0x462D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462D8Cu;
label_462d8c:
    // 0x462d8c: 0xc0f47ce  jal         func_3D1F38
label_462d90:
    if (ctx->pc == 0x462D90u) {
        ctx->pc = 0x462D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462D8Cu;
        // 0x462d90: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462D94u;
        goto label_462d94;
    }
    ctx->pc = 0x462D8Cu;
    SET_GPR_U32(ctx, 31, 0x462D94u);
    ctx->pc = 0x462D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462D8Cu;
    // 0x462d90: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x462D8Cu, 0x462D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462D94u;
label_462d94:
    // 0x462d94: 0xc115c24  jal         func_457090
label_462d98:
    if (ctx->pc == 0x462D98u) {
        ctx->pc = 0x462D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462D94u;
        // 0x462d98: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462D9Cu;
        goto label_462d9c;
    }
    ctx->pc = 0x462D94u;
    SET_GPR_U32(ctx, 31, 0x462D9Cu);
    ctx->pc = 0x462D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462D94u;
    // 0x462d98: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457090u, 0x462D94u, 0x462D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462D9Cu;
label_462d9c:
    // 0x462d9c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x462d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_462da0:
    // 0x462da0: 0xc0fefac  jal         func_3FBEB0
label_462da4:
    if (ctx->pc == 0x462DA4u) {
        ctx->pc = 0x462DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462DA0u;
        // 0x462da4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462DA8u;
        goto label_462da8;
    }
    ctx->pc = 0x462DA0u;
    SET_GPR_U32(ctx, 31, 0x462DA8u);
    ctx->pc = 0x462DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462DA0u;
    // 0x462da4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBEB0u, 0x462DA0u, 0x462DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462DA8u;
label_462da8:
    // 0x462da8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x462da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_462dac:
    // 0x462dac: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x462dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_462db0:
    // 0x462db0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x462db0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_462db4:
    // 0x462db4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x462db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462db8:
    // 0x462db8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x462db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_462dbc:
    // 0x462dbc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x462dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_462dc0:
    // 0x462dc0: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x462dc0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_462dc4:
    // 0x462dc4: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x462dc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_462dc8:
    // 0x462dc8: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x462dc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_462dcc:
    // 0x462dcc: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x462dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_462dd0:
    // 0x462dd0: 0x40f809  jalr        $v0
label_462dd4:
    if (ctx->pc == 0x462DD4u) {
        ctx->pc = 0x462DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462DD0u;
        // 0x462dd4: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462DD8u;
        goto label_462dd8;
    }
    ctx->pc = 0x462DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462DD8u);
        ctx->pc = 0x462DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462DD0u;
        // 0x462dd4: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462DD0u, 0x462DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462DD8u;
label_462dd8:
    // 0x462dd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x462dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462ddc:
    // 0x462ddc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x462ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_462de0:
    // 0x462de0: 0xc115d5a  jal         func_457568
label_462de4:
    if (ctx->pc == 0x462DE4u) {
        ctx->pc = 0x462DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462DE0u;
        // 0x462de4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462DE8u;
        goto label_462de8;
    }
    ctx->pc = 0x462DE0u;
    SET_GPR_U32(ctx, 31, 0x462DE8u);
    ctx->pc = 0x462DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462DE0u;
    // 0x462de4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x462DE0u, 0x462DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462DE8u;
label_462de8:
    // 0x462de8: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x462de8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_462dec:
    // 0x462dec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x462decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462df0:
    // 0x462df0: 0xc0ff030  jal         func_3FC0C0
label_462df4:
    if (ctx->pc == 0x462DF4u) {
        ctx->pc = 0x462DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462DF0u;
        // 0x462df4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462DF8u;
        goto label_462df8;
    }
    ctx->pc = 0x462DF0u;
    SET_GPR_U32(ctx, 31, 0x462DF8u);
    ctx->pc = 0x462DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462DF0u;
    // 0x462df4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0C0u, 0x462DF0u, 0x462DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462DF8u;
label_462df8:
    // 0x462df8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x462df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_462dfc:
    // 0x462dfc: 0xc0ff042  jal         func_3FC108
label_462e00:
    if (ctx->pc == 0x462E00u) {
        ctx->pc = 0x462E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462DFCu;
        // 0x462e00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462E04u;
        goto label_462e04;
    }
    ctx->pc = 0x462DFCu;
    SET_GPR_U32(ctx, 31, 0x462E04u);
    ctx->pc = 0x462E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462DFCu;
    // 0x462e00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC108u, 0x462DFCu, 0x462E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462E04u;
label_462e04:
    // 0x462e04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x462e04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_462e08:
    // 0x462e08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x462e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_462e0c:
    // 0x462e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_462e10:
    // 0x462e10: 0x3e00008  jr          $ra
label_462e14:
    if (ctx->pc == 0x462E14u) {
        ctx->pc = 0x462E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E10u;
        // 0x462e14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462E18u;
        goto label_462e18;
    }
    ctx->pc = 0x462E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E10u;
        // 0x462e14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462E18u;
label_462e18:
    // 0x462e18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x462e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_462e1c:
    // 0x462e1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_462e20:
    // 0x462e20: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x462e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_462e24:
    // 0x462e24: 0x84430040  lh          $v1, 0x40($v0)
    ctx->pc = 0x462e24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_462e28:
    // 0x462e28: 0x8c450044  lw          $a1, 0x44($v0)
    ctx->pc = 0x462e28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_462e2c:
    // 0x462e2c: 0xa0f809  jalr        $a1
label_462e30:
    if (ctx->pc == 0x462E30u) {
        ctx->pc = 0x462E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E2Cu;
        // 0x462e30: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462E34u;
        goto label_462e34;
    }
    ctx->pc = 0x462E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x462E34u);
        ctx->pc = 0x462E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E2Cu;
        // 0x462e30: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462E2Cu, 0x462E34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462E34u;
label_462e34:
    // 0x462e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_462e38:
    // 0x462e38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x462e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_462e3c:
    // 0x462e3c: 0x3e00008  jr          $ra
label_462e40:
    if (ctx->pc == 0x462E40u) {
        ctx->pc = 0x462E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E3Cu;
        // 0x462e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462E44u;
        goto label_462e44;
    }
    ctx->pc = 0x462E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E3Cu;
        // 0x462e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462E44u;
label_462e44:
    // 0x462e44: 0x0  nop
    ctx->pc = 0x462e44u;
    // NOP
label_462e48:
    // 0x462e48: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x462e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_462e4c:
    // 0x462e4c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x462e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_462e50:
    // 0x462e50: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x462e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_462e54:
    // 0x462e54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x462e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_462e58:
    // 0x462e58: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x462e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_462e5c:
    // 0x462e5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x462e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462e60:
    // 0x462e60: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x462e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_462e64:
    // 0x462e64: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x462e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_462e68:
    // 0x462e68: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x462e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_462e6c:
    // 0x462e6c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x462e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_462e70:
    // 0x462e70: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x462e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_462e74:
    // 0x462e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_462e78:
    // 0x462e78: 0xc0fef80  jal         func_3FBE00
label_462e7c:
    if (ctx->pc == 0x462E7Cu) {
        ctx->pc = 0x462E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E78u;
        // 0x462e7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462E80u;
        goto label_462e80;
    }
    ctx->pc = 0x462E78u;
    SET_GPR_U32(ctx, 31, 0x462E80u);
    ctx->pc = 0x462E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462E78u;
    // 0x462e7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x462E78u, 0x462E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462E80u;
label_462e80:
    // 0x462e80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x462e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_462e84:
    // 0x462e84: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x462e84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462e88:
    // 0x462e88: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x462e88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_462e8c:
    // 0x462e8c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x462e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_462e90:
    // 0x462e90: 0x40f809  jalr        $v0
label_462e94:
    if (ctx->pc == 0x462E94u) {
        ctx->pc = 0x462E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E90u;
        // 0x462e94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462E98u;
        goto label_462e98;
    }
    ctx->pc = 0x462E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462E98u);
        ctx->pc = 0x462E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E90u;
        // 0x462e94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462E90u, 0x462E98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462E98u;
label_462e98:
    // 0x462e98: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x462e98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462e9c:
    // 0x462e9c: 0x3c057370  lui         $a1, 0x7370
    ctx->pc = 0x462e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
label_462ea0:
    // 0x462ea0: 0x8e930014  lw          $s3, 0x14($s4)
    ctx->pc = 0x462ea0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_462ea4:
    // 0x462ea4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x462ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_462ea8:
    // 0x462ea8: 0x34a56b72  ori         $a1, $a1, 0x6B72
    ctx->pc = 0x462ea8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
label_462eac:
    // 0x462eac: 0xc0ff054  jal         func_3FC150
label_462eb0:
    if (ctx->pc == 0x462EB0u) {
        ctx->pc = 0x462EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EACu;
        // 0x462eb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462EB4u;
        goto label_462eb4;
    }
    ctx->pc = 0x462EACu;
    SET_GPR_U32(ctx, 31, 0x462EB4u);
    ctx->pc = 0x462EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462EACu;
    // 0x462eb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x462EACu, 0x462EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462EB4u;
label_462eb4:
    // 0x462eb4: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
label_462eb8:
    if (ctx->pc == 0x462EB8u) {
        ctx->pc = 0x462EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EB4u;
        // 0x462eb8: 0x2c560001  sltiu       $s6, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x462EBCu;
        goto label_462ebc;
    }
    ctx->pc = 0x462EB4u;
    {
        const bool branch_taken_0x462eb4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x462EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EB4u;
        // 0x462eb8: 0x2c560001  sltiu       $s6, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x462eb4) {
            ctx->pc = 0x462F3Cu;
            goto label_462f3c;
        }
    }
    ctx->pc = 0x462EBCu;
label_462ebc:
    // 0x462ebc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x462ebcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_462ec0:
    // 0x462ec0: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x462ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_462ec4:
    // 0x462ec4: 0x0  nop
    ctx->pc = 0x462ec4u;
    // NOP
label_462ec8:
    // 0x462ec8: 0xc116efa  jal         func_45BBE8
label_462ecc:
    if (ctx->pc == 0x462ECCu) {
        ctx->pc = 0x462ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EC8u;
        // 0x462ecc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462ED0u;
        goto label_462ed0;
    }
    ctx->pc = 0x462EC8u;
    SET_GPR_U32(ctx, 31, 0x462ED0u);
    ctx->pc = 0x462ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462EC8u;
    // 0x462ecc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x462EC8u, 0x462ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462ED0u;
label_462ed0:
    // 0x462ed0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x462ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462ed4:
    // 0x462ed4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x462ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_462ed8:
    // 0x462ed8: 0x31027  nor         $v0, $zero, $v1
    ctx->pc = 0x462ed8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_462edc:
    // 0x462edc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_462ee0:
    if (ctx->pc == 0x462EE0u) {
        ctx->pc = 0x462EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EDCu;
        // 0x462ee0: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462EE4u;
        goto label_462ee4;
    }
    ctx->pc = 0x462EDCu;
    {
        const bool branch_taken_0x462edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x462EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EDCu;
        // 0x462ee0: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462edc) {
            ctx->pc = 0x462F04u;
            goto label_462f04;
        }
    }
    ctx->pc = 0x462EE4u;
label_462ee4:
    // 0x462ee4: 0x52c00008  beql        $s6, $zero, . + 4 + (0x8 << 2)
label_462ee8:
    if (ctx->pc == 0x462EE8u) {
        ctx->pc = 0x462EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EE4u;
        // 0x462ee8: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462EECu;
        goto label_462eec;
    }
    ctx->pc = 0x462EE4u;
    {
        const bool branch_taken_0x462ee4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x462ee4) {
            ctx->pc = 0x462EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x462EE4u;
            // 0x462ee8: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x462F08u;
            goto label_462f08;
        }
    }
    ctx->pc = 0x462EECu;
label_462eec:
    // 0x462eec: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x462eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_462ef0:
    // 0x462ef0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_462ef4:
    if (ctx->pc == 0x462EF4u) {
        ctx->pc = 0x462EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EF0u;
        // 0x462ef4: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462EF8u;
        goto label_462ef8;
    }
    ctx->pc = 0x462EF0u;
    {
        const bool branch_taken_0x462ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x462ef0) {
            ctx->pc = 0x462EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x462EF0u;
            // 0x462ef4: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x462F08u;
            goto label_462f08;
        }
    }
    ctx->pc = 0x462EF8u;
label_462ef8:
    // 0x462ef8: 0x771004  sllv        $v0, $s7, $v1
    ctx->pc = 0x462ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), GPR_U32(ctx, 3) & 0x1F));
label_462efc:
    // 0x462efc: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x462efcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_462f00:
    // 0x462f00: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x462f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_462f04:
    // 0x462f04: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x462f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_462f08:
    // 0x462f08: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x462f08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_462f0c:
    // 0x462f0c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x462f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_462f10:
    // 0x462f10: 0x40f809  jalr        $v0
label_462f14:
    if (ctx->pc == 0x462F14u) {
        ctx->pc = 0x462F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F10u;
        // 0x462f14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F18u;
        goto label_462f18;
    }
    ctx->pc = 0x462F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462F18u);
        ctx->pc = 0x462F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F10u;
        // 0x462f14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462F10u, 0x462F18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462F18u;
label_462f18:
    // 0x462f18: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x462f18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_462f1c:
    // 0x462f1c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_462f20:
    if (ctx->pc == 0x462F20u) {
        ctx->pc = 0x462F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F1Cu;
        // 0x462f20: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F24u;
        goto label_462f24;
    }
    ctx->pc = 0x462F1Cu;
    {
        const bool branch_taken_0x462f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x462f1c) {
            ctx->pc = 0x462F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x462F1Cu;
            // 0x462f20: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x462F30u;
            goto label_462f30;
        }
    }
    ctx->pc = 0x462F24u;
label_462f24:
    // 0x462f24: 0xc117ca6  jal         func_45F298
label_462f28:
    if (ctx->pc == 0x462F28u) {
        ctx->pc = 0x462F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F24u;
        // 0x462f28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F2Cu;
        goto label_462f2c;
    }
    ctx->pc = 0x462F24u;
    SET_GPR_U32(ctx, 31, 0x462F2Cu);
    ctx->pc = 0x462F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462F24u;
    // 0x462f28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F298u, 0x462F24u, 0x462F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462F2Cu;
label_462f2c:
    // 0x462f2c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x462f2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_462f30:
    // 0x462f30: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x462f30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_462f34:
    // 0x462f34: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_462f38:
    if (ctx->pc == 0x462F38u) {
        ctx->pc = 0x462F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F34u;
        // 0x462f38: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F3Cu;
        goto label_462f3c;
    }
    ctx->pc = 0x462F34u;
    {
        const bool branch_taken_0x462f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x462F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F34u;
        // 0x462f38: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462f34) {
            ctx->pc = 0x462EC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_462ec8;
        }
    }
    ctx->pc = 0x462F3Cu;
label_462f3c:
    // 0x462f3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x462f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_462f40:
    // 0x462f40: 0xc0ff030  jal         func_3FC0C0
label_462f44:
    if (ctx->pc == 0x462F44u) {
        ctx->pc = 0x462F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F40u;
        // 0x462f44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F48u;
        goto label_462f48;
    }
    ctx->pc = 0x462F40u;
    SET_GPR_U32(ctx, 31, 0x462F48u);
    ctx->pc = 0x462F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462F40u;
    // 0x462f44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0C0u, 0x462F40u, 0x462F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462F48u;
label_462f48:
    // 0x462f48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x462f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_462f4c:
    // 0x462f4c: 0xc0ff042  jal         func_3FC108
label_462f50:
    if (ctx->pc == 0x462F50u) {
        ctx->pc = 0x462F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F4Cu;
        // 0x462f50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F54u;
        goto label_462f54;
    }
    ctx->pc = 0x462F4Cu;
    SET_GPR_U32(ctx, 31, 0x462F54u);
    ctx->pc = 0x462F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462F4Cu;
    // 0x462f50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC108u, 0x462F4Cu, 0x462F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462F54u;
label_462f54:
    // 0x462f54: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x462f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_462f58:
    // 0x462f58: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x462f58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_462f5c:
    // 0x462f5c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x462f5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_462f60:
    // 0x462f60: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x462f60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_462f64:
    // 0x462f64: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x462f64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_462f68:
    // 0x462f68: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x462f68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_462f6c:
    // 0x462f6c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x462f6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_462f70:
    // 0x462f70: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x462f70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_462f74:
    // 0x462f74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_462f78:
    // 0x462f78: 0x3e00008  jr          $ra
label_462f7c:
    if (ctx->pc == 0x462F7Cu) {
        ctx->pc = 0x462F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F78u;
        // 0x462f7c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F80u;
        goto label_462f80;
    }
    ctx->pc = 0x462F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F78u;
        // 0x462f7c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462F80u;
label_462f80:
    // 0x462f80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x462f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_462f84:
    // 0x462f84: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x462f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_462f88:
    // 0x462f88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_462f8c:
    // 0x462f8c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x462f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_462f90:
    // 0x462f90: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x462f90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_462f94:
    // 0x462f94: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x462f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_462f98:
    // 0x462f98: 0x40f809  jalr        $v0
label_462f9c:
    if (ctx->pc == 0x462F9Cu) {
        ctx->pc = 0x462F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F98u;
        // 0x462f9c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462FA0u;
        goto label_462fa0;
    }
    ctx->pc = 0x462F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462FA0u);
        ctx->pc = 0x462F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F98u;
        // 0x462f9c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462F98u, 0x462FA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462FA0u;
label_462fa0:
    // 0x462fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_462fa4:
    // 0x462fa4: 0x24420054  addiu       $v0, $v0, 0x54
    ctx->pc = 0x462fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
label_462fa8:
    // 0x462fa8: 0x3e00008  jr          $ra
label_462fac:
    if (ctx->pc == 0x462FACu) {
        ctx->pc = 0x462FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FA8u;
        // 0x462fac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462FB0u;
        goto label_462fb0;
    }
    ctx->pc = 0x462FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FA8u;
        // 0x462fac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462FB0u;
label_462fb0:
    // 0x462fb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x462fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_462fb4:
    // 0x462fb4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x462fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_462fb8:
    // 0x462fb8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x462fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_462fbc:
    // 0x462fbc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x462fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462fc0:
    // 0x462fc0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x462fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_462fc4:
    // 0x462fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_462fc8:
    // 0x462fc8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x462fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_462fcc:
    // 0x462fcc: 0x84650010  lh          $a1, 0x10($v1)
    ctx->pc = 0x462fccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_462fd0:
    // 0x462fd0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x462fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_462fd4:
    // 0x462fd4: 0x40f809  jalr        $v0
label_462fd8:
    if (ctx->pc == 0x462FD8u) {
        ctx->pc = 0x462FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FD4u;
        // 0x462fd8: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462FDCu;
        goto label_462fdc;
    }
    ctx->pc = 0x462FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462FDCu);
        ctx->pc = 0x462FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FD4u;
        // 0x462fd8: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462FD4u, 0x462FDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462FDCu;
label_462fdc:
    // 0x462fdc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x462fdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462fe0:
    // 0x462fe0: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x462fe0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_462fe4:
    // 0x462fe4: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_462fe8:
    if (ctx->pc == 0x462FE8u) {
        ctx->pc = 0x462FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FE4u;
        // 0x462fe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462FECu;
        goto label_462fec;
    }
    ctx->pc = 0x462FE4u;
    {
        const bool branch_taken_0x462fe4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x462FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FE4u;
        // 0x462fe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462fe4) {
            ctx->pc = 0x463024u;
            goto label_463024;
        }
    }
    ctx->pc = 0x462FECu;
label_462fec:
    // 0x462fec: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x462fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_462ff0:
    // 0x462ff0: 0xc116efa  jal         func_45BBE8
label_462ff4:
    if (ctx->pc == 0x462FF4u) {
        ctx->pc = 0x462FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462FF0u;
        // 0x462ff4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462FF8u;
        goto label_462ff8;
    }
    ctx->pc = 0x462FF0u;
    SET_GPR_U32(ctx, 31, 0x462FF8u);
    ctx->pc = 0x462FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462FF0u;
    // 0x462ff4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x462FF0u, 0x462FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462FF8u;
label_462ff8:
    // 0x462ff8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x462ff8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462ffc:
    // 0x462ffc: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x462ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_463000:
    // 0x463000: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x463000u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_463004:
    // 0x463004: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_463008:
    if (ctx->pc == 0x463008u) {
        ctx->pc = 0x463008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463004u;
        // 0x463008: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46300Cu;
        goto label_46300c;
    }
    ctx->pc = 0x463004u;
    {
        const bool branch_taken_0x463004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x463008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463004u;
        // 0x463008: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463004) {
            ctx->pc = 0x463014u;
            goto label_463014;
        }
    }
    ctx->pc = 0x46300Cu;
label_46300c:
    // 0x46300c: 0x10000005  b           . + 4 + (0x5 << 2)
label_463010:
    if (ctx->pc == 0x463010u) {
        ctx->pc = 0x463010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46300Cu;
        // 0x463010: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463014u;
        goto label_463014;
    }
    ctx->pc = 0x46300Cu;
    {
        const bool branch_taken_0x46300c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x463010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46300Cu;
        // 0x463010: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46300c) {
            ctx->pc = 0x463024u;
            goto label_463024;
        }
    }
    ctx->pc = 0x463014u;
label_463014:
    // 0x463014: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x463014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_463018:
    // 0x463018: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_46301c:
    if (ctx->pc == 0x46301Cu) {
        ctx->pc = 0x46301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463018u;
        // 0x46301c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463020u;
        goto label_463020;
    }
    ctx->pc = 0x463018u;
    {
        const bool branch_taken_0x463018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463018u;
        // 0x46301c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463018) {
            ctx->pc = 0x462FF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_462ff0;
        }
    }
    ctx->pc = 0x463020u;
label_463020:
    // 0x463020: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x463020u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463024:
    // 0x463024: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x463024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_463028:
    // 0x463028: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x463028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_46302c:
    // 0x46302c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x46302cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_463030:
    // 0x463030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x463030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_463034:
    // 0x463034: 0x3e00008  jr          $ra
label_463038:
    if (ctx->pc == 0x463038u) {
        ctx->pc = 0x463038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463034u;
        // 0x463038: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46303Cu;
        goto label_46303c;
    }
    ctx->pc = 0x463034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463034u;
        // 0x463038: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46303Cu;
label_46303c:
    // 0x46303c: 0x0  nop
    ctx->pc = 0x46303cu;
    // NOP
}
