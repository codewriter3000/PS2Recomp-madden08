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

// Function: FUN_00388e08
// Address: 0x388e08 - 0x3890b4
void FUN_00388e08_0x388e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388e08_0x388e08");
#endif

    switch (ctx->pc) {
        case 0x388e08u: goto label_388e08;
        case 0x388e0cu: goto label_388e0c;
        case 0x388e10u: goto label_388e10;
        case 0x388e14u: goto label_388e14;
        case 0x388e18u: goto label_388e18;
        case 0x388e1cu: goto label_388e1c;
        case 0x388e20u: goto label_388e20;
        case 0x388e24u: goto label_388e24;
        case 0x388e28u: goto label_388e28;
        case 0x388e2cu: goto label_388e2c;
        case 0x388e30u: goto label_388e30;
        case 0x388e34u: goto label_388e34;
        case 0x388e38u: goto label_388e38;
        case 0x388e3cu: goto label_388e3c;
        case 0x388e40u: goto label_388e40;
        case 0x388e44u: goto label_388e44;
        case 0x388e48u: goto label_388e48;
        case 0x388e4cu: goto label_388e4c;
        case 0x388e50u: goto label_388e50;
        case 0x388e54u: goto label_388e54;
        case 0x388e58u: goto label_388e58;
        case 0x388e5cu: goto label_388e5c;
        case 0x388e60u: goto label_388e60;
        case 0x388e64u: goto label_388e64;
        case 0x388e68u: goto label_388e68;
        case 0x388e6cu: goto label_388e6c;
        case 0x388e70u: goto label_388e70;
        case 0x388e74u: goto label_388e74;
        case 0x388e78u: goto label_388e78;
        case 0x388e7cu: goto label_388e7c;
        case 0x388e80u: goto label_388e80;
        case 0x388e84u: goto label_388e84;
        case 0x388e88u: goto label_388e88;
        case 0x388e8cu: goto label_388e8c;
        case 0x388e90u: goto label_388e90;
        case 0x388e94u: goto label_388e94;
        case 0x388e98u: goto label_388e98;
        case 0x388e9cu: goto label_388e9c;
        case 0x388ea0u: goto label_388ea0;
        case 0x388ea4u: goto label_388ea4;
        case 0x388ea8u: goto label_388ea8;
        case 0x388eacu: goto label_388eac;
        case 0x388eb0u: goto label_388eb0;
        case 0x388eb4u: goto label_388eb4;
        case 0x388eb8u: goto label_388eb8;
        case 0x388ebcu: goto label_388ebc;
        case 0x388ec0u: goto label_388ec0;
        case 0x388ec4u: goto label_388ec4;
        case 0x388ec8u: goto label_388ec8;
        case 0x388eccu: goto label_388ecc;
        case 0x388ed0u: goto label_388ed0;
        case 0x388ed4u: goto label_388ed4;
        case 0x388ed8u: goto label_388ed8;
        case 0x388edcu: goto label_388edc;
        case 0x388ee0u: goto label_388ee0;
        case 0x388ee4u: goto label_388ee4;
        case 0x388ee8u: goto label_388ee8;
        case 0x388eecu: goto label_388eec;
        case 0x388ef0u: goto label_388ef0;
        case 0x388ef4u: goto label_388ef4;
        case 0x388ef8u: goto label_388ef8;
        case 0x388efcu: goto label_388efc;
        case 0x388f00u: goto label_388f00;
        case 0x388f04u: goto label_388f04;
        case 0x388f08u: goto label_388f08;
        case 0x388f0cu: goto label_388f0c;
        case 0x388f10u: goto label_388f10;
        case 0x388f14u: goto label_388f14;
        case 0x388f18u: goto label_388f18;
        case 0x388f1cu: goto label_388f1c;
        case 0x388f20u: goto label_388f20;
        case 0x388f24u: goto label_388f24;
        case 0x388f28u: goto label_388f28;
        case 0x388f2cu: goto label_388f2c;
        case 0x388f30u: goto label_388f30;
        case 0x388f34u: goto label_388f34;
        case 0x388f38u: goto label_388f38;
        case 0x388f3cu: goto label_388f3c;
        case 0x388f40u: goto label_388f40;
        case 0x388f44u: goto label_388f44;
        case 0x388f48u: goto label_388f48;
        case 0x388f4cu: goto label_388f4c;
        case 0x388f50u: goto label_388f50;
        case 0x388f54u: goto label_388f54;
        case 0x388f58u: goto label_388f58;
        case 0x388f5cu: goto label_388f5c;
        case 0x388f60u: goto label_388f60;
        case 0x388f64u: goto label_388f64;
        case 0x388f68u: goto label_388f68;
        case 0x388f6cu: goto label_388f6c;
        case 0x388f70u: goto label_388f70;
        case 0x388f74u: goto label_388f74;
        case 0x388f78u: goto label_388f78;
        case 0x388f7cu: goto label_388f7c;
        case 0x388f80u: goto label_388f80;
        case 0x388f84u: goto label_388f84;
        case 0x388f88u: goto label_388f88;
        case 0x388f8cu: goto label_388f8c;
        case 0x388f90u: goto label_388f90;
        case 0x388f94u: goto label_388f94;
        case 0x388f98u: goto label_388f98;
        case 0x388f9cu: goto label_388f9c;
        case 0x388fa0u: goto label_388fa0;
        case 0x388fa4u: goto label_388fa4;
        case 0x388fa8u: goto label_388fa8;
        case 0x388facu: goto label_388fac;
        case 0x388fb0u: goto label_388fb0;
        case 0x388fb4u: goto label_388fb4;
        case 0x388fb8u: goto label_388fb8;
        case 0x388fbcu: goto label_388fbc;
        case 0x388fc0u: goto label_388fc0;
        case 0x388fc4u: goto label_388fc4;
        case 0x388fc8u: goto label_388fc8;
        case 0x388fccu: goto label_388fcc;
        case 0x388fd0u: goto label_388fd0;
        case 0x388fd4u: goto label_388fd4;
        case 0x388fd8u: goto label_388fd8;
        case 0x388fdcu: goto label_388fdc;
        case 0x388fe0u: goto label_388fe0;
        case 0x388fe4u: goto label_388fe4;
        case 0x388fe8u: goto label_388fe8;
        case 0x388fecu: goto label_388fec;
        case 0x388ff0u: goto label_388ff0;
        case 0x388ff4u: goto label_388ff4;
        case 0x388ff8u: goto label_388ff8;
        case 0x388ffcu: goto label_388ffc;
        case 0x389000u: goto label_389000;
        case 0x389004u: goto label_389004;
        case 0x389008u: goto label_389008;
        case 0x38900cu: goto label_38900c;
        case 0x389010u: goto label_389010;
        case 0x389014u: goto label_389014;
        case 0x389018u: goto label_389018;
        case 0x38901cu: goto label_38901c;
        case 0x389020u: goto label_389020;
        case 0x389024u: goto label_389024;
        case 0x389028u: goto label_389028;
        case 0x38902cu: goto label_38902c;
        case 0x389030u: goto label_389030;
        case 0x389034u: goto label_389034;
        case 0x389038u: goto label_389038;
        case 0x38903cu: goto label_38903c;
        case 0x389040u: goto label_389040;
        case 0x389044u: goto label_389044;
        case 0x389048u: goto label_389048;
        case 0x38904cu: goto label_38904c;
        case 0x389050u: goto label_389050;
        case 0x389054u: goto label_389054;
        case 0x389058u: goto label_389058;
        case 0x38905cu: goto label_38905c;
        case 0x389060u: goto label_389060;
        case 0x389064u: goto label_389064;
        case 0x389068u: goto label_389068;
        case 0x38906cu: goto label_38906c;
        case 0x389070u: goto label_389070;
        case 0x389074u: goto label_389074;
        case 0x389078u: goto label_389078;
        case 0x38907cu: goto label_38907c;
        case 0x389080u: goto label_389080;
        case 0x389084u: goto label_389084;
        case 0x389088u: goto label_389088;
        case 0x38908cu: goto label_38908c;
        case 0x389090u: goto label_389090;
        case 0x389094u: goto label_389094;
        case 0x389098u: goto label_389098;
        case 0x38909cu: goto label_38909c;
        case 0x3890a0u: goto label_3890a0;
        case 0x3890a4u: goto label_3890a4;
        case 0x3890a8u: goto label_3890a8;
        case 0x3890acu: goto label_3890ac;
        case 0x3890b0u: goto label_3890b0;
        default: break;
    }

    ctx->pc = 0x388e08u;

label_388e08:
    // 0x388e08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x388e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_388e0c:
    // 0x388e0c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x388e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_388e10:
    // 0x388e10: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x388e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_388e14:
    // 0x388e14: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x388e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_388e18:
    // 0x388e18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x388e18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388e1c:
    // 0x388e1c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x388e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_388e20:
    // 0x388e20: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x388e20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_388e24:
    // 0x388e24: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x388e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_388e28:
    // 0x388e28: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x388e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_388e2c:
    // 0x388e2c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x388e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_388e30:
    // 0x388e30: 0x14c20097  bne         $a2, $v0, . + 4 + (0x97 << 2)
label_388e34:
    if (ctx->pc == 0x388E34u) {
        ctx->pc = 0x388E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E30u;
        // 0x388e34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E38u;
        goto label_388e38;
    }
    ctx->pc = 0x388E30u;
    {
        const bool branch_taken_0x388e30 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x388E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E30u;
        // 0x388e34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388e30) {
            ctx->pc = 0x389090u;
            goto label_389090;
        }
    }
    ctx->pc = 0x388E38u;
label_388e38:
    // 0x388e38: 0x8e42005c  lw          $v0, 0x5C($s2)
    ctx->pc = 0x388e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
label_388e3c:
    // 0x388e3c: 0x14400095  bnez        $v0, . + 4 + (0x95 << 2)
label_388e40:
    if (ctx->pc == 0x388E40u) {
        ctx->pc = 0x388E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E3Cu;
        // 0x388e40: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E44u;
        goto label_388e44;
    }
    ctx->pc = 0x388E3Cu;
    {
        const bool branch_taken_0x388e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x388E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E3Cu;
        // 0x388e40: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388e3c) {
            ctx->pc = 0x389094u;
            goto label_389094;
        }
    }
    ctx->pc = 0x388E44u;
label_388e44:
    // 0x388e44: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x388e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_388e48:
    // 0x388e48: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x388e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_388e4c:
    // 0x388e4c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x388e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_388e50:
    // 0x388e50: 0x40f809  jalr        $v0
label_388e54:
    if (ctx->pc == 0x388E54u) {
        ctx->pc = 0x388E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E50u;
        // 0x388e54: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E58u;
        goto label_388e58;
    }
    ctx->pc = 0x388E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388E58u);
        ctx->pc = 0x388E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E50u;
        // 0x388e54: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388E50u, 0x388E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388E58u;
label_388e58:
    // 0x388e58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388e5c:
    // 0x388e5c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x388e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_388e60:
    // 0x388e60: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388e60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388e64:
    // 0x388e64: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388e68:
    // 0x388e68: 0x40f809  jalr        $v0
label_388e6c:
    if (ctx->pc == 0x388E6Cu) {
        ctx->pc = 0x388E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E68u;
        // 0x388e6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E70u;
        goto label_388e70;
    }
    ctx->pc = 0x388E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388E70u);
        ctx->pc = 0x388E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E68u;
        // 0x388e6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388E68u, 0x388E70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388E70u;
label_388e70:
    // 0x388e70: 0x8f85298c  lw          $a1, 0x298C($gp)
    ctx->pc = 0x388e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
label_388e74:
    // 0x388e74: 0xc1eb932  jal         func_7AE4C8
label_388e78:
    if (ctx->pc == 0x388E78u) {
        ctx->pc = 0x388E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E74u;
        // 0x388e78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E7Cu;
        goto label_388e7c;
    }
    ctx->pc = 0x388E74u;
    SET_GPR_U32(ctx, 31, 0x388E7Cu);
    ctx->pc = 0x388E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388E74u;
    // 0x388e78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x388E74u, 0x388E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388E7Cu;
label_388e7c:
    // 0x388e7c: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
label_388e80:
    if (ctx->pc == 0x388E80u) {
        ctx->pc = 0x388E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E7Cu;
        // 0x388e80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E84u;
        goto label_388e84;
    }
    ctx->pc = 0x388E7Cu;
    {
        const bool branch_taken_0x388e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x388e7c) {
            ctx->pc = 0x388E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388E7Cu;
            // 0x388e80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388F3Cu;
            goto label_388f3c;
        }
    }
    ctx->pc = 0x388E84u;
label_388e84:
    // 0x388e84: 0xc0e26b6  jal         func_389AD8
label_388e88:
    if (ctx->pc == 0x388E88u) {
        ctx->pc = 0x388E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E84u;
        // 0x388e88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E8Cu;
        goto label_388e8c;
    }
    ctx->pc = 0x388E84u;
    SET_GPR_U32(ctx, 31, 0x388E8Cu);
    ctx->pc = 0x388E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388E84u;
    // 0x388e88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389AD8u, 0x388E84u, 0x388E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388E8Cu;
label_388e8c:
    // 0x388e8c: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
label_388e90:
    if (ctx->pc == 0x388E90u) {
        ctx->pc = 0x388E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E8Cu;
        // 0x388e90: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E94u;
        goto label_388e94;
    }
    ctx->pc = 0x388E8Cu;
    {
        const bool branch_taken_0x388e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x388E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E8Cu;
        // 0x388e90: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388e8c) {
            ctx->pc = 0x389094u;
            goto label_389094;
        }
    }
    ctx->pc = 0x388E94u;
label_388e94:
    // 0x388e94: 0x8e450070  lw          $a1, 0x70($s2)
    ctx->pc = 0x388e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
label_388e98:
    // 0x388e98: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388e9c:
    // 0x388e9c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x388e9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_388ea0:
    // 0x388ea0: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x388ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_388ea4:
    // 0x388ea4: 0x40f809  jalr        $v0
label_388ea8:
    if (ctx->pc == 0x388EA8u) {
        ctx->pc = 0x388EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EA4u;
        // 0x388ea8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388EACu;
        goto label_388eac;
    }
    ctx->pc = 0x388EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388EACu);
        ctx->pc = 0x388EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EA4u;
        // 0x388ea8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388EA4u, 0x388EACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388EACu;
label_388eac:
    // 0x388eac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x388eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_388eb0:
    // 0x388eb0: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x388eb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_388eb4:
    // 0x388eb4: 0x8c650064  lw          $a1, 0x64($v1)
    ctx->pc = 0x388eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_388eb8:
    // 0x388eb8: 0xa0f809  jalr        $a1
label_388ebc:
    if (ctx->pc == 0x388EBCu) {
        ctx->pc = 0x388EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EB8u;
        // 0x388ebc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388EC0u;
        goto label_388ec0;
    }
    ctx->pc = 0x388EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x388EC0u);
        ctx->pc = 0x388EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EB8u;
        // 0x388ebc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388EB8u, 0x388EC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388EC0u;
label_388ec0:
    // 0x388ec0: 0x8e46007c  lw          $a2, 0x7C($s2)
    ctx->pc = 0x388ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 124)));
label_388ec4:
    // 0x388ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388ec8:
    // 0x388ec8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x388ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388ecc:
    // 0x388ecc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x388eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_388ed0:
    // 0x388ed0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x388ed0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_388ed4:
    // 0x388ed4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x388ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_388ed8:
    // 0x388ed8: 0x60f809  jalr        $v1
label_388edc:
    if (ctx->pc == 0x388EDCu) {
        ctx->pc = 0x388EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388ED8u;
        // 0x388edc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388EE0u;
        goto label_388ee0;
    }
    ctx->pc = 0x388ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x388EE0u);
        ctx->pc = 0x388EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388ED8u;
        // 0x388edc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388ED8u, 0x388EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388EE0u;
label_388ee0:
    // 0x388ee0: 0x8e45004c  lw          $a1, 0x4C($s2)
    ctx->pc = 0x388ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_388ee4:
    // 0x388ee4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_388ee8:
    if (ctx->pc == 0x388EE8u) {
        ctx->pc = 0x388EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EE4u;
        // 0x388ee8: 0x8e450068  lw          $a1, 0x68($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388EECu;
        goto label_388eec;
    }
    ctx->pc = 0x388EE4u;
    {
        const bool branch_taken_0x388ee4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x388ee4) {
            ctx->pc = 0x388EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388EE4u;
            // 0x388ee8: 0x8e450068  lw          $a1, 0x68($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388F04u;
            goto label_388f04;
        }
    }
    ctx->pc = 0x388EECu;
label_388eec:
    // 0x388eec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x388eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388ef0:
    // 0x388ef0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x388ef0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_388ef4:
    // 0x388ef4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x388ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_388ef8:
    // 0x388ef8: 0x60f809  jalr        $v1
label_388efc:
    if (ctx->pc == 0x388EFCu) {
        ctx->pc = 0x388EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EF8u;
        // 0x388efc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F00u;
        goto label_388f00;
    }
    ctx->pc = 0x388EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x388F00u);
        ctx->pc = 0x388EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388EF8u;
        // 0x388efc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388EF8u, 0x388F00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388F00u;
label_388f00:
    // 0x388f00: 0x8e450068  lw          $a1, 0x68($s2)
    ctx->pc = 0x388f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_388f04:
    // 0x388f04: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388f08:
    // 0x388f08: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x388f08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_388f0c:
    // 0x388f0c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x388f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_388f10:
    // 0x388f10: 0x40f809  jalr        $v0
label_388f14:
    if (ctx->pc == 0x388F14u) {
        ctx->pc = 0x388F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F10u;
        // 0x388f14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F18u;
        goto label_388f18;
    }
    ctx->pc = 0x388F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388F18u);
        ctx->pc = 0x388F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F10u;
        // 0x388f14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388F10u, 0x388F18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388F18u;
label_388f18:
    // 0x388f18: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x388f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_388f1c:
    // 0x388f1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x388f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388f20:
    // 0x388f20: 0x26460034  addiu       $a2, $s2, 0x34
    ctx->pc = 0x388f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
label_388f24:
    // 0x388f24: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x388f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_388f28:
    // 0x388f28: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x388f28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_388f2c:
    // 0x388f2c: 0xe0f809  jalr        $a3
label_388f30:
    if (ctx->pc == 0x388F30u) {
        ctx->pc = 0x388F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F2Cu;
        // 0x388f30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F34u;
        goto label_388f34;
    }
    ctx->pc = 0x388F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x388F34u);
        ctx->pc = 0x388F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F2Cu;
        // 0x388f30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388F2Cu, 0x388F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388F34u;
label_388f34:
    // 0x388f34: 0x10000052  b           . + 4 + (0x52 << 2)
label_388f38:
    if (ctx->pc == 0x388F38u) {
        ctx->pc = 0x388F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F34u;
        // 0x388f38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F3Cu;
        goto label_388f3c;
    }
    ctx->pc = 0x388F34u;
    {
        const bool branch_taken_0x388f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F34u;
        // 0x388f38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388f34) {
            ctx->pc = 0x389080u;
            goto label_389080;
        }
    }
    ctx->pc = 0x388F3Cu;
label_388f3c:
    // 0x388f3c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388f3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388f40:
    // 0x388f40: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388f44:
    // 0x388f44: 0x40f809  jalr        $v0
label_388f48:
    if (ctx->pc == 0x388F48u) {
        ctx->pc = 0x388F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F44u;
        // 0x388f48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F4Cu;
        goto label_388f4c;
    }
    ctx->pc = 0x388F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388F4Cu);
        ctx->pc = 0x388F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F44u;
        // 0x388f48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388F44u, 0x388F4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388F4Cu;
label_388f4c:
    // 0x388f4c: 0x8f852998  lw          $a1, 0x2998($gp)
    ctx->pc = 0x388f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10648)));
label_388f50:
    // 0x388f50: 0xc1eb932  jal         func_7AE4C8
label_388f54:
    if (ctx->pc == 0x388F54u) {
        ctx->pc = 0x388F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F50u;
        // 0x388f54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F58u;
        goto label_388f58;
    }
    ctx->pc = 0x388F50u;
    SET_GPR_U32(ctx, 31, 0x388F58u);
    ctx->pc = 0x388F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388F50u;
    // 0x388f54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x388F50u, 0x388F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388F58u;
label_388f58:
    // 0x388f58: 0x5440004e  bnel        $v0, $zero, . + 4 + (0x4E << 2)
label_388f5c:
    if (ctx->pc == 0x388F5Cu) {
        ctx->pc = 0x388F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F58u;
        // 0x388f5c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F60u;
        goto label_388f60;
    }
    ctx->pc = 0x388F58u;
    {
        const bool branch_taken_0x388f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x388f58) {
            ctx->pc = 0x388F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388F58u;
            // 0x388f5c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389094u;
            goto label_389094;
        }
    }
    ctx->pc = 0x388F60u;
label_388f60:
    // 0x388f60: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x388f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_388f64:
    // 0x388f64: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x388f64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_388f68:
    // 0x388f68: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x388f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_388f6c:
    // 0x388f6c: 0x40f809  jalr        $v0
label_388f70:
    if (ctx->pc == 0x388F70u) {
        ctx->pc = 0x388F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F6Cu;
        // 0x388f70: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F74u;
        goto label_388f74;
    }
    ctx->pc = 0x388F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388F74u);
        ctx->pc = 0x388F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F6Cu;
        // 0x388f70: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388F6Cu, 0x388F74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388F74u;
label_388f74:
    // 0x388f74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x388f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_388f78:
    // 0x388f78: 0x54430046  bnel        $v0, $v1, . + 4 + (0x46 << 2)
label_388f7c:
    if (ctx->pc == 0x388F7Cu) {
        ctx->pc = 0x388F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F78u;
        // 0x388f7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F80u;
        goto label_388f80;
    }
    ctx->pc = 0x388F78u;
    {
        const bool branch_taken_0x388f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x388f78) {
            ctx->pc = 0x388F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388F78u;
            // 0x388f7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389094u;
            goto label_389094;
        }
    }
    ctx->pc = 0x388F80u;
label_388f80:
    // 0x388f80: 0xc1171ac  jal         func_45C6B0
label_388f84:
    if (ctx->pc == 0x388F84u) {
        ctx->pc = 0x388F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F80u;
        // 0x388f84: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388F88u;
        goto label_388f88;
    }
    ctx->pc = 0x388F80u;
    SET_GPR_U32(ctx, 31, 0x388F88u);
    ctx->pc = 0x388F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388F80u;
    // 0x388f84: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x388F80u, 0x388F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388F88u;
label_388f88:
    // 0x388f88: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x388f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_388f8c:
    // 0x388f8c: 0x2655002c  addiu       $s5, $s2, 0x2C
    ctx->pc = 0x388f8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
label_388f90:
    // 0x388f90: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x388f90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_388f94:
    // 0x388f94: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x388f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_388f98:
    // 0x388f98: 0xa0f809  jalr        $a1
label_388f9c:
    if (ctx->pc == 0x388F9Cu) {
        ctx->pc = 0x388F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F98u;
        // 0x388f9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FA0u;
        goto label_388fa0;
    }
    ctx->pc = 0x388F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x388FA0u);
        ctx->pc = 0x388F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F98u;
        // 0x388f9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388F98u, 0x388FA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388FA0u;
label_388fa0:
    // 0x388fa0: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
label_388fa4:
    if (ctx->pc == 0x388FA4u) {
        ctx->pc = 0x388FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FA0u;
        // 0x388fa4: 0x8e45004c  lw          $a1, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FA8u;
        goto label_388fa8;
    }
    ctx->pc = 0x388FA0u;
    {
        const bool branch_taken_0x388fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x388fa0) {
            ctx->pc = 0x388FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388FA0u;
            // 0x388fa4: 0x8e45004c  lw          $a1, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389004u;
            goto label_389004;
        }
    }
    ctx->pc = 0x388FA8u;
label_388fa8:
    // 0x388fa8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x388fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_388fac:
    // 0x388fac: 0x0  nop
    ctx->pc = 0x388facu;
    // NOP
label_388fb0:
    // 0x388fb0: 0xc0e26fc  jal         func_389BF0
label_388fb4:
    if (ctx->pc == 0x388FB4u) {
        ctx->pc = 0x388FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FB0u;
        // 0x388fb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FB8u;
        goto label_388fb8;
    }
    ctx->pc = 0x388FB0u;
    SET_GPR_U32(ctx, 31, 0x388FB8u);
    ctx->pc = 0x388FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388FB0u;
    // 0x388fb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389BF0u, 0x388FB0u, 0x388FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388FB8u;
label_388fb8:
    // 0x388fb8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x388fb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_388fbc:
    // 0x388fbc: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
label_388fc0:
    if (ctx->pc == 0x388FC0u) {
        ctx->pc = 0x388FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FBCu;
        // 0x388fc0: 0x8e45004c  lw          $a1, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FC4u;
        goto label_388fc4;
    }
    ctx->pc = 0x388FBCu;
    {
        const bool branch_taken_0x388fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x388fbc) {
            ctx->pc = 0x388FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388FBCu;
            // 0x388fc0: 0x8e45004c  lw          $a1, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389004u;
            goto label_389004;
        }
    }
    ctx->pc = 0x388FC4u;
label_388fc4:
    // 0x388fc4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x388fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_388fc8:
    // 0x388fc8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388fc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388fcc:
    // 0x388fcc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388fd0:
    // 0x388fd0: 0x40f809  jalr        $v0
label_388fd4:
    if (ctx->pc == 0x388FD4u) {
        ctx->pc = 0x388FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FD0u;
        // 0x388fd4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FD8u;
        goto label_388fd8;
    }
    ctx->pc = 0x388FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388FD8u);
        ctx->pc = 0x388FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FD0u;
        // 0x388fd4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388FD0u, 0x388FD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388FD8u;
label_388fd8:
    // 0x388fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388fdc:
    // 0x388fdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x388fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_388fe0:
    // 0x388fe0: 0xc0e270c  jal         func_389C30
label_388fe4:
    if (ctx->pc == 0x388FE4u) {
        ctx->pc = 0x388FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FE0u;
        // 0x388fe4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FE8u;
        goto label_388fe8;
    }
    ctx->pc = 0x388FE0u;
    SET_GPR_U32(ctx, 31, 0x388FE8u);
    ctx->pc = 0x388FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388FE0u;
    // 0x388fe4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389C30u, 0x388FE0u, 0x388FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388FE8u;
label_388fe8:
    // 0x388fe8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x388fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388fec:
    // 0x388fec: 0xc1eb932  jal         func_7AE4C8
label_388ff0:
    if (ctx->pc == 0x388FF0u) {
        ctx->pc = 0x388FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FECu;
        // 0x388ff0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FF4u;
        goto label_388ff4;
    }
    ctx->pc = 0x388FECu;
    SET_GPR_U32(ctx, 31, 0x388FF4u);
    ctx->pc = 0x388FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388FECu;
    // 0x388ff0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x388FECu, 0x388FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388FF4u;
label_388ff4:
    // 0x388ff4: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
label_388ff8:
    if (ctx->pc == 0x388FF8u) {
        ctx->pc = 0x388FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388FF4u;
        // 0x388ff8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388FFCu;
        goto label_388ffc;
    }
    ctx->pc = 0x388FF4u;
    {
        const bool branch_taken_0x388ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x388ff4) {
            ctx->pc = 0x388FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388FF4u;
            // 0x388ff8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388FB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_388fb0;
        }
    }
    ctx->pc = 0x388FFCu;
label_388ffc:
    // 0x388ffc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x388ffcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_389000:
    // 0x389000: 0x8e45004c  lw          $a1, 0x4C($s2)
    ctx->pc = 0x389000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_389004:
    // 0x389004: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_389008:
    if (ctx->pc == 0x389008u) {
        ctx->pc = 0x389008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389004u;
        // 0x389008: 0x8e450068  lw          $a1, 0x68($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38900Cu;
        goto label_38900c;
    }
    ctx->pc = 0x389004u;
    {
        const bool branch_taken_0x389004 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x389004) {
            ctx->pc = 0x389008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389004u;
            // 0x389008: 0x8e450068  lw          $a1, 0x68($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389024u;
            goto label_389024;
        }
    }
    ctx->pc = 0x38900Cu;
label_38900c:
    // 0x38900c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38900cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389010:
    // 0x389010: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x389010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_389014:
    // 0x389014: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x389014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_389018:
    // 0x389018: 0x60f809  jalr        $v1
label_38901c:
    if (ctx->pc == 0x38901Cu) {
        ctx->pc = 0x38901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389018u;
        // 0x38901c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389020u;
        goto label_389020;
    }
    ctx->pc = 0x389018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x389020u);
        ctx->pc = 0x38901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389018u;
        // 0x38901c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389018u, 0x389020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389020u;
label_389020:
    // 0x389020: 0x8e450068  lw          $a1, 0x68($s2)
    ctx->pc = 0x389020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_389024:
    // 0x389024: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x389024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389028:
    // 0x389028: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x389028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38902c:
    // 0x38902c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38902cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_389030:
    // 0x389030: 0x40f809  jalr        $v0
label_389034:
    if (ctx->pc == 0x389034u) {
        ctx->pc = 0x389034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389030u;
        // 0x389034: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389038u;
        goto label_389038;
    }
    ctx->pc = 0x389030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389038u);
        ctx->pc = 0x389034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389030u;
        // 0x389034: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389030u, 0x389038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389038u;
label_389038:
    // 0x389038: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x389038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38903c:
    // 0x38903c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x38903cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_389040:
    // 0x389040: 0x86020028  lh          $v0, 0x28($s0)
    ctx->pc = 0x389040u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_389044:
    // 0x389044: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x389044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_389048:
    // 0x389048: 0xc1171ac  jal         func_45C6B0
label_38904c:
    if (ctx->pc == 0x38904Cu) {
        ctx->pc = 0x38904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389048u;
        // 0x38904c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389050u;
        goto label_389050;
    }
    ctx->pc = 0x389048u;
    SET_GPR_U32(ctx, 31, 0x389050u);
    ctx->pc = 0x38904Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389048u;
    // 0x38904c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x389048u, 0x389050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389050u;
label_389050:
    // 0x389050: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x389050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_389054:
    // 0x389054: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x389054u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_389058:
    // 0x389058: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x389058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38905c:
    // 0x38905c: 0xa0f809  jalr        $a1
label_389060:
    if (ctx->pc == 0x389060u) {
        ctx->pc = 0x389060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38905Cu;
        // 0x389060: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389064u;
        goto label_389064;
    }
    ctx->pc = 0x38905Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389064u);
        ctx->pc = 0x389060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38905Cu;
        // 0x389060: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38905Cu, 0x389064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389064u;
label_389064:
    // 0x389064: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x389064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_389068:
    // 0x389068: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x389068u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_38906c:
    // 0x38906c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38906cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_389070:
    // 0x389070: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x389070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_389074:
    // 0x389074: 0x60f809  jalr        $v1
label_389078:
    if (ctx->pc == 0x389078u) {
        ctx->pc = 0x389078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389074u;
        // 0x389078: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38907Cu;
        goto label_38907c;
    }
    ctx->pc = 0x389074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38907Cu);
        ctx->pc = 0x389078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389074u;
        // 0x389078: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389074u, 0x38907Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38907Cu;
label_38907c:
    // 0x38907c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38907cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_389080:
    // 0x389080: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x389080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_389084:
    // 0x389084: 0xc115d5a  jal         func_457568
label_389088:
    if (ctx->pc == 0x389088u) {
        ctx->pc = 0x389088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389084u;
        // 0x389088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38908Cu;
        goto label_38908c;
    }
    ctx->pc = 0x389084u;
    SET_GPR_U32(ctx, 31, 0x38908Cu);
    ctx->pc = 0x389088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389084u;
    // 0x389088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x389084u, 0x38908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38908Cu;
label_38908c:
    // 0x38908c: 0xae50004c  sw          $s0, 0x4C($s2)
    ctx->pc = 0x38908cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 16));
label_389090:
    // 0x389090: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x389090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_389094:
    // 0x389094: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x389094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_389098:
    // 0x389098: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x389098u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38909c:
    // 0x38909c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x38909cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3890a0:
    // 0x3890a0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3890a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3890a4:
    // 0x3890a4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3890a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3890a8:
    // 0x3890a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3890a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3890ac:
    // 0x3890ac: 0x3e00008  jr          $ra
label_3890b0:
    if (ctx->pc == 0x3890B0u) {
        ctx->pc = 0x3890B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3890ACu;
        // 0x3890b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3890B4u;
        goto label_fallthrough_0x3890ac;
    }
    ctx->pc = 0x3890ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3890B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3890ACu;
        // 0x3890b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3890ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3890ac:
    ctx->pc = 0x3890B4u;
}
