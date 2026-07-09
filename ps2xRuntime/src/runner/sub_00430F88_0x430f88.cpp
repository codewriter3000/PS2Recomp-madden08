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

// Function: sub_00430F88
// Address: 0x430f88 - 0x431f58
void sub_00430F88_0x430f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00430F88_0x430f88");
#endif

    switch (ctx->pc) {
        case 0x430fa4u: goto label_430fa4;
        case 0x430fc4u: goto label_430fc4;
        case 0x430fccu: goto label_430fcc;
        case 0x430fd4u: goto label_430fd4;
        case 0x431004u: goto label_431004;
        case 0x43101cu: goto label_43101c;
        case 0x431028u: goto label_431028;
        case 0x431034u: goto label_431034;
        case 0x43107cu: goto label_43107c;
        case 0x4310f0u: goto label_4310f0;
        case 0x4310fcu: goto label_4310fc;
        case 0x431200u: goto label_431200;
        case 0x431214u: goto label_431214;
        case 0x431304u: goto label_431304;
        case 0x431318u: goto label_431318;
        case 0x4313e4u: goto label_4313e4;
        case 0x4313ecu: goto label_4313ec;
        case 0x4313f4u: goto label_4313f4;
        case 0x4313fcu: goto label_4313fc;
        case 0x431404u: goto label_431404;
        case 0x43140cu: goto label_43140c;
        case 0x431418u: goto label_431418;
        case 0x431420u: goto label_431420;
        case 0x431428u: goto label_431428;
        case 0x431440u: goto label_431440;
        case 0x431448u: goto label_431448;
        case 0x431458u: goto label_431458;
        case 0x431468u: goto label_431468;
        case 0x431474u: goto label_431474;
        case 0x43149cu: goto label_43149c;
        case 0x4314a8u: goto label_4314a8;
        case 0x4314b0u: goto label_4314b0;
        case 0x4314b8u: goto label_4314b8;
        case 0x4314d0u: goto label_4314d0;
        case 0x431520u: goto label_431520;
        case 0x43157cu: goto label_43157c;
        case 0x431594u: goto label_431594;
        case 0x43159cu: goto label_43159c;
        case 0x4315a4u: goto label_4315a4;
        case 0x4315acu: goto label_4315ac;
        case 0x4315b4u: goto label_4315b4;
        case 0x4315bcu: goto label_4315bc;
        case 0x4315c0u: goto label_4315c0;
        case 0x4315d8u: goto label_4315d8;
        case 0x431614u: goto label_431614;
        case 0x431650u: goto label_431650;
        case 0x431660u: goto label_431660;
        case 0x43166cu: goto label_43166c;
        case 0x431678u: goto label_431678;
        case 0x43168cu: goto label_43168c;
        case 0x4316a0u: goto label_4316a0;
        case 0x4316dcu: goto label_4316dc;
        case 0x4316e8u: goto label_4316e8;
        case 0x4316f8u: goto label_4316f8;
        case 0x431720u: goto label_431720;
        case 0x431728u: goto label_431728;
        case 0x431734u: goto label_431734;
        case 0x431748u: goto label_431748;
        case 0x431750u: goto label_431750;
        case 0x431758u: goto label_431758;
        case 0x431764u: goto label_431764;
        case 0x431778u: goto label_431778;
        case 0x4317d0u: goto label_4317d0;
        case 0x4317d8u: goto label_4317d8;
        case 0x43180cu: goto label_43180c;
        case 0x431820u: goto label_431820;
        case 0x43182cu: goto label_43182c;
        case 0x431840u: goto label_431840;
        case 0x431898u: goto label_431898;
        case 0x4318c0u: goto label_4318c0;
        case 0x4318d4u: goto label_4318d4;
        case 0x4318f4u: goto label_4318f4;
        case 0x4319d0u: goto label_4319d0;
        case 0x4319e0u: goto label_4319e0;
        case 0x4319f4u: goto label_4319f4;
        case 0x431a18u: goto label_431a18;
        case 0x431a28u: goto label_431a28;
        case 0x431a3cu: goto label_431a3c;
        case 0x431a88u: goto label_431a88;
        case 0x431a98u: goto label_431a98;
        case 0x431ac0u: goto label_431ac0;
        case 0x431ad4u: goto label_431ad4;
        case 0x431ae8u: goto label_431ae8;
        case 0x431b38u: goto label_431b38;
        case 0x431bb0u: goto label_431bb0;
        case 0x431bb8u: goto label_431bb8;
        case 0x431bd0u: goto label_431bd0;
        case 0x431c00u: goto label_431c00;
        case 0x431c0cu: goto label_431c0c;
        case 0x431c54u: goto label_431c54;
        case 0x431c68u: goto label_431c68;
        case 0x431c70u: goto label_431c70;
        case 0x431c80u: goto label_431c80;
        case 0x431c88u: goto label_431c88;
        case 0x431c90u: goto label_431c90;
        case 0x431ce0u: goto label_431ce0;
        case 0x431d08u: goto label_431d08;
        case 0x431d1cu: goto label_431d1c;
        case 0x431d3cu: goto label_431d3c;
        case 0x431d4cu: goto label_431d4c;
        case 0x431d54u: goto label_431d54;
        case 0x431d80u: goto label_431d80;
        case 0x431d94u: goto label_431d94;
        case 0x431d9cu: goto label_431d9c;
        case 0x431da4u: goto label_431da4;
        case 0x431db0u: goto label_431db0;
        case 0x431db8u: goto label_431db8;
        case 0x431dc0u: goto label_431dc0;
        case 0x431dd0u: goto label_431dd0;
        case 0x431de0u: goto label_431de0;
        case 0x431e08u: goto label_431e08;
        case 0x431e18u: goto label_431e18;
        case 0x431e4cu: goto label_431e4c;
        case 0x431e68u: goto label_431e68;
        case 0x431e84u: goto label_431e84;
        case 0x431ea0u: goto label_431ea0;
        case 0x431ea8u: goto label_431ea8;
        case 0x431ec4u: goto label_431ec4;
        case 0x431eccu: goto label_431ecc;
        case 0x431edcu: goto label_431edc;
        case 0x431ee4u: goto label_431ee4;
        case 0x431eecu: goto label_431eec;
        case 0x431efcu: goto label_431efc;
        case 0x431f48u: goto label_431f48;
        default: break;
    }

    ctx->pc = 0x430f88u;

label_430f88:
    // 0x430f88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x430f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x430f8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x430f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x430f90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x430f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x430f94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x430f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x430f98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x430f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x430f9c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x430F9Cu;
    SET_GPR_U32(ctx, 31, 0x430FA4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x430F9Cu, 0x430FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430FA4u;
label_430fa4:
    // 0x430fa4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x430fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x430fa8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x430fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430fac: 0x24703dd8  addiu       $s0, $v1, 0x3DD8
    ctx->pc = 0x430facu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 15832));
    // 0x430fb0: 0x92020022  lbu         $v0, 0x22($s0)
    ctx->pc = 0x430fb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943DFAu));
    // 0x430fb4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x430FB4u;
    {
        const bool branch_taken_0x430fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x430FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430FB4u;
        // 0x430fb8: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430fb4) {
            ctx->pc = 0x430FE0u;
            goto label_430fe0;
        }
    }
    ctx->pc = 0x430FBCu;
    // 0x430fbc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x430FBCu;
    SET_GPR_U32(ctx, 31, 0x430FC4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x430FBCu, 0x430FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430FC4u;
label_430fc4:
    // 0x430fc4: 0xc151454  jal         func_545150
    ctx->pc = 0x430FC4u;
    SET_GPR_U32(ctx, 31, 0x430FCCu);
    ctx->pc = 0x430FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430FC4u;
    // 0x430fc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x430FC4u, 0x430FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430FCCu;
label_430fcc:
    // 0x430fcc: 0xc1481a0  jal         func_520680
    ctx->pc = 0x430FCCu;
    SET_GPR_U32(ctx, 31, 0x430FD4u);
    ctx->pc = 0x430FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430FCCu;
    // 0x430fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x430FCCu, 0x430FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430FD4u;
label_430fd4:
    // 0x430fd4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x430FD4u;
    {
        const bool branch_taken_0x430fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x430FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430FD4u;
        // 0x430fd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430fd4) {
            ctx->pc = 0x430FE0u;
            goto label_430fe0;
        }
    }
    ctx->pc = 0x430FDCu;
    // 0x430fdc: 0xa2020022  sb          $v0, 0x22($s0)
    ctx->pc = 0x430fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 34), (uint8_t)GPR_U32(ctx, 2));
label_430fe0:
    // 0x430fe0: 0x26503dd8  addiu       $s0, $s2, 0x3DD8
    ctx->pc = 0x430fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
    // 0x430fe4: 0x92020023  lbu         $v0, 0x23($s0)
    ctx->pc = 0x430fe4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 35)));
    // 0x430fe8: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x430FE8u;
    {
        const bool branch_taken_0x430fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x430fe8) {
            ctx->pc = 0x430FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x430FE8u;
            // 0x430fec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x431038u;
            goto label_431038;
        }
    }
    ctx->pc = 0x430FF0u;
    // 0x430ff0: 0x92020022  lbu         $v0, 0x22($s0)
    ctx->pc = 0x430ff0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x430ff4: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x430FF4u;
    {
        const bool branch_taken_0x430ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x430ff4) {
            ctx->pc = 0x430FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x430FF4u;
            // 0x430ff8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x431038u;
            goto label_431038;
        }
    }
    ctx->pc = 0x430FFCu;
    // 0x430ffc: 0xc14817a  jal         func_5205E8
    ctx->pc = 0x430FFCu;
    SET_GPR_U32(ctx, 31, 0x431004u);
    ctx->pc = 0x431000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430FFCu;
    // 0x431000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5205E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5205E8u, 0x430FFCu, 0x431004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431004u;
label_431004:
    // 0x431004: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x431004u;
    {
        const bool branch_taken_0x431004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x431008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431004u;
        // 0x431008: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431004) {
            ctx->pc = 0x431034u;
            goto label_431034;
        }
    }
    ctx->pc = 0x43100Cu;
    // 0x43100c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x43100cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x431010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431014: 0xc14750a  jal         func_51D428
    ctx->pc = 0x431014u;
    SET_GPR_U32(ctx, 31, 0x43101Cu);
    ctx->pc = 0x431018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431014u;
    // 0x431018: 0xa2020023  sb          $v0, 0x23($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 35), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x431014u, 0x43101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43101Cu;
label_43101c:
    // 0x43101c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x43101cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431020: 0xc10c37e  jal         func_430DF8
    ctx->pc = 0x431020u;
    SET_GPR_U32(ctx, 31, 0x431028u);
    ctx->pc = 0x431024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431020u;
    // 0x431024: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x430DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430DF8u, 0x431020u, 0x431028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431028u;
label_431028:
    // 0x431028: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x431028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x43102c: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x43102Cu;
    SET_GPR_U32(ctx, 31, 0x431034u);
    ctx->pc = 0x431030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43102Cu;
    // 0x431030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x43102Cu, 0x431034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431034u;
label_431034:
    // 0x431034: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x431034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_431038:
    // 0x431038: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x431038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43103c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x43103cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x431040: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x431040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x431044: 0x3e00008  jr          $ra
    ctx->pc = 0x431044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431044u;
        // 0x431048: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43104Cu;
    // 0x43104c: 0x0  nop
    ctx->pc = 0x43104cu;
    // NOP
    // 0x431050: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x431050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x431054: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x431054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431058: 0x24443dd8  addiu       $a0, $v0, 0x3DD8
    ctx->pc = 0x431058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15832));
    // 0x43105c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x43105cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x943DF0u));
    // 0x431060: 0x10670028  beq         $v1, $a3, . + 4 + (0x28 << 2)
    ctx->pc = 0x431060u;
    {
        const bool branch_taken_0x431060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x431064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431060u;
        // 0x431064: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431060) {
            ctx->pc = 0x431104u;
            goto label_431104;
        }
    }
    ctx->pc = 0x431068u;
    // 0x431068: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x431068u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x43106c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x43106Cu;
    {
        const bool branch_taken_0x43106c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x43106c) {
            ctx->pc = 0x431070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43106Cu;
            // 0x431070: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x431084u;
            goto label_431084;
        }
    }
    ctx->pc = 0x431074u;
    // 0x431074: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x431074u;
    {
        const bool branch_taken_0x431074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x431078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431074u;
        // 0x431078: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431074) {
            ctx->pc = 0x431094u;
            goto label_431094;
        }
    }
    ctx->pc = 0x43107Cu;
label_43107c:
    // 0x43107c: 0x3e00008  jr          $ra
    ctx->pc = 0x43107Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43107Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431084u;
label_431084:
    // 0x431084: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x431084u;
    {
        const bool branch_taken_0x431084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x431088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431084u;
        // 0x431088: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431084) {
            ctx->pc = 0x431164u;
            goto label_431164;
        }
    }
    ctx->pc = 0x43108Cu;
    // 0x43108c: 0x3e00008  jr          $ra
    ctx->pc = 0x43108Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43108Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431094u;
label_431094:
    // 0x431094: 0x14a200cc  bne         $a1, $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x431094u;
    {
        const bool branch_taken_0x431094 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x431094) {
            ctx->pc = 0x4313C8u;
            goto label_4313c8;
        }
    }
    ctx->pc = 0x43109Cu;
    // 0x43109c: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x43109cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4310a0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4310a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4310a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4310a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4310a8: 0x0  nop
    ctx->pc = 0x4310a8u;
    // NOP
    // 0x4310ac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4310acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4310b0: 0x0  nop
    ctx->pc = 0x4310b0u;
    // NOP
    // 0x4310b4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4310B4u;
    {
        const bool branch_taken_0x4310b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4310B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4310B4u;
        // 0x4310b8: 0x24c23dd8  addiu       $v0, $a2, 0x3DD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4310b4) {
            ctx->pc = 0x4310FCu;
            goto label_4310fc;
        }
    }
    ctx->pc = 0x4310BCu;
    // 0x4310bc: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x4310bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4310c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4310c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4310c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4310c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4310c8: 0x0  nop
    ctx->pc = 0x4310c8u;
    // NOP
    // 0x4310cc: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4310ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4310d0: 0x0  nop
    ctx->pc = 0x4310d0u;
    // NOP
    // 0x4310d4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4310D4u;
    {
        const bool branch_taken_0x4310d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4310d4) {
            ctx->pc = 0x4310FCu;
            goto label_4310fc;
        }
    }
    ctx->pc = 0x4310DCu;
    // 0x4310dc: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4310dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4310e0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4310e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4310e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4310e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4310e8: 0xac870018  sw          $a3, 0x18($a0)
    ctx->pc = 0x4310e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
    // 0x4310ec: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4310ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_4310f0:
    // 0x4310f0: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4310f0u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4310f4: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x4310f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x4310f8: 0x24c23dd8  addiu       $v0, $a2, 0x3DD8
    ctx->pc = 0x4310f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15832));
label_4310fc:
    // 0x4310fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4310FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4310FCu;
        // 0x431100: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4310FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431104u;
label_431104:
    // 0x431104: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x431104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x431108: 0x14a200af  bne         $a1, $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x431108u;
    {
        const bool branch_taken_0x431108 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x431108) {
            ctx->pc = 0x4313C8u;
            goto label_4313c8;
        }
    }
    ctx->pc = 0x431110u;
    // 0x431110: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x431110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x431114: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x431114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x431118: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43111c: 0x0  nop
    ctx->pc = 0x43111cu;
    // NOP
    // 0x431120: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x431120u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431124: 0x0  nop
    ctx->pc = 0x431124u;
    // NOP
    // 0x431128: 0x4500fff4  bc1f        . + 4 + (-0xC << 2)
    ctx->pc = 0x431128u;
    {
        const bool branch_taken_0x431128 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x43112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431128u;
        // 0x43112c: 0x24c23dd8  addiu       $v0, $a2, 0x3DD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431128) {
            ctx->pc = 0x4310FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4310fc;
        }
    }
    ctx->pc = 0x431130u;
    // 0x431130: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x431130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x431134: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x431134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x431138: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x431138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43113c: 0x0  nop
    ctx->pc = 0x43113cu;
    // NOP
    // 0x431140: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x431140u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431144: 0x0  nop
    ctx->pc = 0x431144u;
    // NOP
    // 0x431148: 0x4500ffec  bc1f        . + 4 + (-0x14 << 2)
    ctx->pc = 0x431148u;
    {
        const bool branch_taken_0x431148 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x431148) {
            ctx->pc = 0x4310FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4310fc;
        }
    }
    ctx->pc = 0x431150u;
    // 0x431150: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x431150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x431154: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x431154u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x431158: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43115c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x43115Cu;
    {
        const bool branch_taken_0x43115c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x431160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43115Cu;
        // 0x431160: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43115c) {
            ctx->pc = 0x4310F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4310f0;
        }
    }
    ctx->pc = 0x431164u;
label_431164:
    // 0x431164: 0x54a20016  bnel        $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x431164u;
    {
        const bool branch_taken_0x431164 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x431164) {
            ctx->pc = 0x431168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431164u;
            // 0x431168: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4311C0u;
            goto label_4311c0;
        }
    }
    ctx->pc = 0x43116Cu;
    // 0x43116c: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x43116cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x431170: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x431170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x431174: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431174u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431178: 0x0  nop
    ctx->pc = 0x431178u;
    // NOP
    // 0x43117c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x43117cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431180: 0x0  nop
    ctx->pc = 0x431180u;
    // NOP
    // 0x431184: 0x4500ffdd  bc1f        . + 4 + (-0x23 << 2)
    ctx->pc = 0x431184u;
    {
        const bool branch_taken_0x431184 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x431188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431184u;
        // 0x431188: 0x24c23dd8  addiu       $v0, $a2, 0x3DD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431184) {
            ctx->pc = 0x4310FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4310fc;
        }
    }
    ctx->pc = 0x43118Cu;
    // 0x43118c: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x43118cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x431190: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x431190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x431194: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x431194u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x431198: 0x0  nop
    ctx->pc = 0x431198u;
    // NOP
    // 0x43119c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x43119cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4311a0: 0x0  nop
    ctx->pc = 0x4311a0u;
    // NOP
    // 0x4311a4: 0x4500ffd5  bc1f        . + 4 + (-0x2B << 2)
    ctx->pc = 0x4311A4u;
    {
        const bool branch_taken_0x4311a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4311a4) {
            ctx->pc = 0x4310FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4310fc;
        }
    }
    ctx->pc = 0x4311ACu;
    // 0x4311ac: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4311acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4311b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4311b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4311b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4311b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4311b8: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x4311B8u;
    {
        const bool branch_taken_0x4311b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4311BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4311B8u;
        // 0x4311bc: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4311b8) {
            ctx->pc = 0x4310F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4310f0;
        }
    }
    ctx->pc = 0x4311C0u;
label_4311c0:
    // 0x4311c0: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4311C0u;
    {
        const bool branch_taken_0x4311c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4311C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4311C0u;
        // 0x4311c4: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4311c0) {
            ctx->pc = 0x4311D0u;
            goto label_4311d0;
        }
    }
    ctx->pc = 0x4311C8u;
    // 0x4311c8: 0x14a20014  bne         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4311C8u;
    {
        const bool branch_taken_0x4311c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4311CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4311C8u;
        // 0x4311cc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4311c8) {
            ctx->pc = 0x43121Cu;
            goto label_43121c;
        }
    }
    ctx->pc = 0x4311D0u;
label_4311d0:
    // 0x4311d0: 0x3c01bd23  lui         $at, 0xBD23
    ctx->pc = 0x4311d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48419 << 16));
    // 0x4311d4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4311d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4311d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4311d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4311dc: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x4311dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4311e0: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x4311e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x4311e4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4311e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4311e8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4311e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4311ec: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4311ecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4311f0: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x4311f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4311f4: 0x0  nop
    ctx->pc = 0x4311f4u;
    // NOP
    // 0x4311f8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4311F8u;
    {
        const bool branch_taken_0x4311f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4311FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4311F8u;
        // 0x4311fc: 0xe481000c  swc1        $f1, 0xC($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4311f8) {
            ctx->pc = 0x431210u;
            goto label_431210;
        }
    }
    ctx->pc = 0x431200u;
label_431200:
    // 0x431200: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x431200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x431204: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431208: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x431208u;
    {
        const bool branch_taken_0x431208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431208u;
        // 0x43120c: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x431208) {
            ctx->pc = 0x431214u;
            goto label_431214;
        }
    }
    ctx->pc = 0x431210u;
label_431210:
    // 0x431210: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x431210u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_431214:
    // 0x431214: 0x3e00008  jr          $ra
    ctx->pc = 0x431214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431214u;
        // 0x431218: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43121Cu;
label_43121c:
    // 0x43121c: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43121Cu;
    {
        const bool branch_taken_0x43121c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x431220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43121Cu;
        // 0x431220: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43121c) {
            ctx->pc = 0x43122Cu;
            goto label_43122c;
        }
    }
    ctx->pc = 0x431224u;
    // 0x431224: 0x14a2000f  bne         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x431224u;
    {
        const bool branch_taken_0x431224 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x431224) {
            ctx->pc = 0x431264u;
            goto label_431264;
        }
    }
    ctx->pc = 0x43122Cu;
label_43122c:
    // 0x43122c: 0x3c01bd23  lui         $at, 0xBD23
    ctx->pc = 0x43122cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48419 << 16));
    // 0x431230: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x431230u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x431234: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431238: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x431238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43123c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x43123cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x431240: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x431240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x431244: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x431244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431248: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x431248u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x43124c: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x43124cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431250: 0x0  nop
    ctx->pc = 0x431250u;
    // NOP
    // 0x431254: 0x4501ffea  bc1t        . + 4 + (-0x16 << 2)
    ctx->pc = 0x431254u;
    {
        const bool branch_taken_0x431254 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x431258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431254u;
        // 0x431258: 0xe481000c  swc1        $f1, 0xC($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x431254) {
            ctx->pc = 0x431200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_431200;
        }
    }
    ctx->pc = 0x43125Cu;
    // 0x43125c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x43125Cu;
    {
        const bool branch_taken_0x43125c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x431260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43125Cu;
        // 0x431260: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43125c) {
            ctx->pc = 0x431214u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_431214;
        }
    }
    ctx->pc = 0x431264u;
label_431264:
    // 0x431264: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x431264u;
    {
        const bool branch_taken_0x431264 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x431268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431264u;
        // 0x431268: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431264) {
            ctx->pc = 0x431274u;
            goto label_431274;
        }
    }
    ctx->pc = 0x43126Cu;
    // 0x43126c: 0x14a20014  bne         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x43126Cu;
    {
        const bool branch_taken_0x43126c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x431270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43126Cu;
        // 0x431270: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43126c) {
            ctx->pc = 0x4312C0u;
            goto label_4312c0;
        }
    }
    ctx->pc = 0x431274u;
label_431274:
    // 0x431274: 0x3c01bd23  lui         $at, 0xBD23
    ctx->pc = 0x431274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48419 << 16));
    // 0x431278: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x431278u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x43127c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43127cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431280: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x431280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x431284: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x431284u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x431288: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x431288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x43128c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x43128cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431290: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x431290u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x431294: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x431294u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431298: 0x0  nop
    ctx->pc = 0x431298u;
    // NOP
    // 0x43129c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x43129Cu;
    {
        const bool branch_taken_0x43129c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4312A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43129Cu;
        // 0x4312a0: 0xe4810010  swc1        $f1, 0x10($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43129c) {
            ctx->pc = 0x4312B4u;
            goto label_4312b4;
        }
    }
    ctx->pc = 0x4312A4u;
    // 0x4312a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4312a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4312a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4312a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4312ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4312ACu;
    {
        const bool branch_taken_0x4312ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4312B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4312ACu;
        // 0x4312b0: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4312ac) {
            ctx->pc = 0x4312B8u;
            goto label_4312b8;
        }
    }
    ctx->pc = 0x4312B4u;
label_4312b4:
    // 0x4312b4: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x4312b4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_4312b8:
    // 0x4312b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4312B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4312BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4312B8u;
        // 0x4312bc: 0xe4800010  swc1        $f0, 0x10($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4312B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4312C0u;
label_4312c0:
    // 0x4312c0: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4312C0u;
    {
        const bool branch_taken_0x4312c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x4312C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4312C0u;
        // 0x4312c4: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4312c0) {
            ctx->pc = 0x4312D0u;
            goto label_4312d0;
        }
    }
    ctx->pc = 0x4312C8u;
    // 0x4312c8: 0x14a20015  bne         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4312C8u;
    {
        const bool branch_taken_0x4312c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4312CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4312C8u;
        // 0x4312cc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4312c8) {
            ctx->pc = 0x431320u;
            goto label_431320;
        }
    }
    ctx->pc = 0x4312D0u;
label_4312d0:
    // 0x4312d0: 0x3c01bd23  lui         $at, 0xBD23
    ctx->pc = 0x4312d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48419 << 16));
    // 0x4312d4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4312d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4312d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4312d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4312dc: 0x24c23dd8  addiu       $v0, $a2, 0x3DD8
    ctx->pc = 0x4312dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15832));
    // 0x4312e0: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x4312e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4312e4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x4312e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x4312e8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4312e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4312ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4312ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4312f0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4312f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4312f4: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x4312f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4312f8: 0x0  nop
    ctx->pc = 0x4312f8u;
    // NOP
    // 0x4312fc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4312FCu;
    {
        const bool branch_taken_0x4312fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x431300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4312FCu;
        // 0x431300: 0xe4410010  swc1        $f1, 0x10($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4312fc) {
            ctx->pc = 0x431314u;
            goto label_431314;
        }
    }
    ctx->pc = 0x431304u;
label_431304:
    // 0x431304: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x431304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x431308: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43130c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43130Cu;
    {
        const bool branch_taken_0x43130c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x431310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43130Cu;
        // 0x431310: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43130c) {
            ctx->pc = 0x431318u;
            goto label_431318;
        }
    }
    ctx->pc = 0x431314u;
label_431314:
    // 0x431314: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x431314u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_431318:
    // 0x431318: 0x3e00008  jr          $ra
    ctx->pc = 0x431318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431318u;
        // 0x43131c: 0xe4400010  swc1        $f0, 0x10($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431320u;
label_431320:
    // 0x431320: 0x14a20015  bne         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x431320u;
    {
        const bool branch_taken_0x431320 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x431324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431320u;
        // 0x431324: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431320) {
            ctx->pc = 0x431378u;
            goto label_431378;
        }
    }
    ctx->pc = 0x431328u;
    // 0x431328: 0x3c01bd23  lui         $at, 0xBD23
    ctx->pc = 0x431328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48419 << 16));
    // 0x43132c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x43132cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x431330: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431330u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431334: 0x24c23dd8  addiu       $v0, $a2, 0x3DD8
    ctx->pc = 0x431334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15832));
    // 0x431338: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x431338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43133c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x43133cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x431340: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x431340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x431344: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x431344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431348: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x431348u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x43134c: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x43134cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431350: 0x0  nop
    ctx->pc = 0x431350u;
    // NOP
    // 0x431354: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x431354u;
    {
        const bool branch_taken_0x431354 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x431358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431354u;
        // 0x431358: 0xe441000c  swc1        $f1, 0xC($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x431354) {
            ctx->pc = 0x43136Cu;
            goto label_43136c;
        }
    }
    ctx->pc = 0x43135Cu;
    // 0x43135c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x43135cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x431360: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431364: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x431364u;
    {
        const bool branch_taken_0x431364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x431368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431364u;
        // 0x431368: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x431364) {
            ctx->pc = 0x431370u;
            goto label_431370;
        }
    }
    ctx->pc = 0x43136Cu;
label_43136c:
    // 0x43136c: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x43136cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_431370:
    // 0x431370: 0x3e00008  jr          $ra
    ctx->pc = 0x431370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431370u;
        // 0x431374: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431378u;
label_431378:
    // 0x431378: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x431378u;
    {
        const bool branch_taken_0x431378 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x43137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431378u;
        // 0x43137c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431378) {
            ctx->pc = 0x4313BCu;
            goto label_4313bc;
        }
    }
    ctx->pc = 0x431380u;
    // 0x431380: 0x3c01bd23  lui         $at, 0xBD23
    ctx->pc = 0x431380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48419 << 16));
    // 0x431384: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x431384u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x431388: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43138c: 0x24c23dd8  addiu       $v0, $a2, 0x3DD8
    ctx->pc = 0x43138cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15832));
    // 0x431390: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x431390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x431394: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x431394u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x431398: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x431398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x43139c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x43139cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4313a0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4313a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4313a4: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x4313a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4313a8: 0x0  nop
    ctx->pc = 0x4313a8u;
    // NOP
    // 0x4313ac: 0x4501ffd5  bc1t        . + 4 + (-0x2B << 2)
    ctx->pc = 0x4313ACu;
    {
        const bool branch_taken_0x4313ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4313B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4313ACu;
        // 0x4313b0: 0xe4410010  swc1        $f1, 0x10($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4313ac) {
            ctx->pc = 0x431304u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_431304;
        }
    }
    ctx->pc = 0x4313B4u;
    // 0x4313b4: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x4313B4u;
    {
        const bool branch_taken_0x4313b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4313B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4313B4u;
        // 0x4313b8: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4313b4) {
            ctx->pc = 0x431318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_431318;
        }
    }
    ctx->pc = 0x4313BCu;
label_4313bc:
    // 0x4313bc: 0x14a2ff2f  bne         $a1, $v0, . + 4 + (-0xD1 << 2)
    ctx->pc = 0x4313BCu;
    {
        const bool branch_taken_0x4313bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4313C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4313BCu;
        // 0x4313c0: 0x24c23dd8  addiu       $v0, $a2, 0x3DD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4313bc) {
            ctx->pc = 0x43107Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43107c;
        }
    }
    ctx->pc = 0x4313C4u;
    // 0x4313c4: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x4313c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_4313c8:
    // 0x4313c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4313C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4313C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4313D0u;
    // 0x4313d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4313d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4313d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4313d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4313d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4313d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4313dc: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x4313DCu;
    SET_GPR_U32(ctx, 31, 0x4313E4u);
    ctx->pc = 0x4313E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4313DCu;
    // 0x4313e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x4313DCu, 0x4313E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4313E4u;
label_4313e4:
    // 0x4313e4: 0xc186720  jal         func_619C80
    ctx->pc = 0x4313E4u;
    SET_GPR_U32(ctx, 31, 0x4313ECu);
    ctx->pc = 0x619C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C80u, 0x4313E4u, 0x4313ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4313ECu;
label_4313ec:
    // 0x4313ec: 0xc10d76c  jal         func_435DB0
    ctx->pc = 0x4313ECu;
    SET_GPR_U32(ctx, 31, 0x4313F4u);
    ctx->pc = 0x4313F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4313ECu;
    // 0x4313f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435DB0u, 0x4313ECu, 0x4313F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4313F4u;
label_4313f4:
    // 0x4313f4: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x4313F4u;
    SET_GPR_U32(ctx, 31, 0x4313FCu);
    ctx->pc = 0x4313F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4313F4u;
    // 0x4313f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x4313F4u, 0x4313FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4313FCu;
label_4313fc:
    // 0x4313fc: 0xc10c2f4  jal         func_430BD0
    ctx->pc = 0x4313FCu;
    SET_GPR_U32(ctx, 31, 0x431404u);
    ctx->pc = 0x431400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4313FCu;
    // 0x431400: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x430BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430BD0u, 0x4313FCu, 0x431404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431404u;
label_431404:
    // 0x431404: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x431404u;
    SET_GPR_U32(ctx, 31, 0x43140Cu);
    ctx->pc = 0x431408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431404u;
    // 0x431408: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x431404u, 0x43140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43140Cu;
label_43140c:
    // 0x43140c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x43140cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x431410: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x431410u;
    SET_GPR_U32(ctx, 31, 0x431418u);
    ctx->pc = 0x431414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431410u;
    // 0x431414: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x431410u, 0x431418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431418u;
label_431418:
    // 0x431418: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x431418u;
    SET_GPR_U32(ctx, 31, 0x431420u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x431418u, 0x431420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431420u;
label_431420:
    // 0x431420: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x431420u;
    SET_GPR_U32(ctx, 31, 0x431428u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x431420u, 0x431428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431428u;
label_431428:
    // 0x431428: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x431428u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43142c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x43142cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431430: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x431430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431434: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x431434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x431438: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x431438u;
    SET_GPR_U32(ctx, 31, 0x431440u);
    ctx->pc = 0x43143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431438u;
    // 0x43143c: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x431438u, 0x431440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431440u;
label_431440:
    // 0x431440: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x431440u;
    SET_GPR_U32(ctx, 31, 0x431448u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x431440u, 0x431448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431448u;
label_431448:
    // 0x431448: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x431448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43144c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x43144cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x431450: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x431450u;
    SET_GPR_U32(ctx, 31, 0x431458u);
    ctx->pc = 0x431454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431450u;
    // 0x431454: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x431450u, 0x431458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431458u;
label_431458:
    // 0x431458: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x431458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43145c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x43145cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x431460: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x431460u;
    SET_GPR_U32(ctx, 31, 0x431468u);
    ctx->pc = 0x431464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431460u;
    // 0x431464: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x431460u, 0x431468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431468u;
label_431468:
    // 0x431468: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x431468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x43146c: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x43146Cu;
    SET_GPR_U32(ctx, 31, 0x431474u);
    ctx->pc = 0x431470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43146Cu;
    // 0x431470: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x43146Cu, 0x431474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431474u;
label_431474:
    // 0x431474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x431478: 0x3e00008  jr          $ra
    ctx->pc = 0x431478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431478u;
        // 0x43147c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431480u;
    // 0x431480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x431480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x431484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431488: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x431488u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x43148c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x43148cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x431490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431494: 0xc184cde  jal         func_613378
    ctx->pc = 0x431494u;
    SET_GPR_U32(ctx, 31, 0x43149Cu);
    ctx->pc = 0x431498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431494u;
    // 0x431498: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x613378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613378u, 0x431494u, 0x43149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43149Cu;
label_43149c:
    // 0x43149c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x43149cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4314a0: 0xc10f620  jal         func_43D880
    ctx->pc = 0x4314A0u;
    SET_GPR_U32(ctx, 31, 0x4314A8u);
    ctx->pc = 0x4314A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4314A0u;
    // 0x4314a4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x4314A0u, 0x4314A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4314A8u;
label_4314a8:
    // 0x4314a8: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x4314A8u;
    SET_GPR_U32(ctx, 31, 0x4314B0u);
    ctx->pc = 0x4314ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4314A8u;
    // 0x4314ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x4314A8u, 0x4314B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4314B0u;
label_4314b0:
    // 0x4314b0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4314B0u;
    SET_GPR_U32(ctx, 31, 0x4314B8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4314B0u, 0x4314B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4314B8u;
label_4314b8:
    // 0x4314b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4314b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4314bc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4314bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4314c0: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4314c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4314c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4314c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4314c8: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x4314C8u;
    SET_GPR_U32(ctx, 31, 0x4314D0u);
    ctx->pc = 0x4314CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4314C8u;
    // 0x4314cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x4314C8u, 0x4314D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4314D0u;
label_4314d0:
    // 0x4314d0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4314d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x4314d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4314d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4314d8: 0x24633dd8  addiu       $v1, $v1, 0x3DD8
    ctx->pc = 0x4314d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15832));
    // 0x4314dc: 0xe4740004  swc1        $f20, 0x4($v1)
    ctx->pc = 0x4314dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943DDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943DDCu, _value); } while (0); }
    // 0x4314e0: 0xe474000c  swc1        $f20, 0xC($v1)
    ctx->pc = 0x4314e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943DE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943DE4u, _value); } while (0); }
    // 0x4314e4: 0xe4740010  swc1        $f20, 0x10($v1)
    ctx->pc = 0x4314e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943DE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943DE8u, _value); } while (0); }
    // 0x4314e8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4314e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4314ec: 0xa0600020  sb          $zero, 0x20($v1)
    ctx->pc = 0x4314ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DF8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943DF8u, _value); } while (0);
    // 0x4314f0: 0xa0600021  sb          $zero, 0x21($v1)
    ctx->pc = 0x4314f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DF9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943DF9u, _value); } while (0);
    // 0x4314f4: 0xa0600022  sb          $zero, 0x22($v1)
    ctx->pc = 0x4314f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943DFAu, _value); } while (0);
    // 0x4314f8: 0xa0600023  sb          $zero, 0x23($v1)
    ctx->pc = 0x4314f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DFBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943DFBu, _value); } while (0);
    // 0x4314fc: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x4314fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943DF0u, _value); } while (0);
    // 0x431500: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x431500u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943DECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943DECu, _value); } while (0);
    // 0x431504: 0x3e00008  jr          $ra
    ctx->pc = 0x431504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431504u;
        // 0x431508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43150Cu;
    // 0x43150c: 0x0  nop
    ctx->pc = 0x43150cu;
    // NOP
    // 0x431510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x431510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x431514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431518: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x431518u;
    SET_GPR_U32(ctx, 31, 0x431520u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x431518u, 0x431520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431520u;
label_431520:
    // 0x431520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x431524: 0x3e00008  jr          $ra
    ctx->pc = 0x431524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431524u;
        // 0x431528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43152Cu;
    // 0x43152c: 0x0  nop
    ctx->pc = 0x43152cu;
    // NOP
    // 0x431530: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x431530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x431534: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x431534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x431538: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x431538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x43153c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x43153cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x431540: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x431540u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431544: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x431544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x431548: 0x24423dd8  addiu       $v0, $v0, 0x3DD8
    ctx->pc = 0x431548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15832));
    // 0x43154c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x43154cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x431550: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x431550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x431554: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x431554u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x431558: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x431558u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x43155c: 0x90430021  lbu         $v1, 0x21($v0)
    ctx->pc = 0x43155cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943DF9u));
    // 0x431560: 0x1460008a  bnez        $v1, . + 4 + (0x8A << 2)
    ctx->pc = 0x431560u;
    {
        const bool branch_taken_0x431560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x431564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431560u;
        // 0x431564: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431560) {
            ctx->pc = 0x43178Cu;
            goto label_43178c;
        }
    }
    ctx->pc = 0x431568u;
    // 0x431568: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x431568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x43156c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x43156cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431570: 0x24841050  addiu       $a0, $a0, 0x1050
    ctx->pc = 0x431570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4176));
    // 0x431574: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x431574u;
    SET_GPR_U32(ctx, 31, 0x43157Cu);
    ctx->pc = 0x431578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431574u;
    // 0x431578: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x431574u, 0x43157Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43157Cu;
label_43157c:
    // 0x43157c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x43157cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x431580: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x431580u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x431584: 0x24a57c10  addiu       $a1, $a1, 0x7C10
    ctx->pc = 0x431584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31760));
    // 0x431588: 0x24c67c30  addiu       $a2, $a2, 0x7C30
    ctx->pc = 0x431588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31792));
    // 0x43158c: 0xc105c9e  jal         func_417278
    ctx->pc = 0x43158Cu;
    SET_GPR_U32(ctx, 31, 0x431594u);
    ctx->pc = 0x431590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43158Cu;
    // 0x431590: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x43158Cu, 0x431594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431594u;
label_431594:
    // 0x431594: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x431594u;
    SET_GPR_U32(ctx, 31, 0x43159Cu);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x431594u, 0x43159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43159Cu;
label_43159c:
    // 0x43159c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x43159Cu;
    SET_GPR_U32(ctx, 31, 0x4315A4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x43159Cu, 0x4315A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4315A4u;
label_4315a4:
    // 0x4315a4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4315A4u;
    SET_GPR_U32(ctx, 31, 0x4315ACu);
    ctx->pc = 0x4315A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4315A4u;
    // 0x4315a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4315A4u, 0x4315ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4315ACu;
label_4315ac:
    // 0x4315ac: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4315ACu;
    SET_GPR_U32(ctx, 31, 0x4315B4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4315ACu, 0x4315B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4315B4u;
label_4315b4:
    // 0x4315b4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4315B4u;
    SET_GPR_U32(ctx, 31, 0x4315BCu);
    ctx->pc = 0x4315B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4315B4u;
    // 0x4315b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4315B4u, 0x4315BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4315BCu;
label_4315bc:
    // 0x4315bc: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x4315bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_4315c0:
    // 0x4315c0: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x4315c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4315c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4315C4u;
    {
        const bool branch_taken_0x4315c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4315c4) {
            ctx->pc = 0x4315ECu;
            goto label_4315ec;
        }
    }
    ctx->pc = 0x4315CCu;
    // 0x4315cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4315ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4315d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4315D0u;
    SET_GPR_U32(ctx, 31, 0x4315D8u);
    ctx->pc = 0x4315D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4315D0u;
    // 0x4315d4: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4315D0u, 0x4315D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4315D8u;
label_4315d8:
    // 0x4315d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4315d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4315dc: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4315dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4315e0: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4315e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4315e4: 0x5443fff6  bnel        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x4315E4u;
    {
        const bool branch_taken_0x4315e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4315e4) {
            ctx->pc = 0x4315E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4315E4u;
            // 0x4315e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4315C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4315c0;
        }
    }
    ctx->pc = 0x4315ECu;
label_4315ec:
    // 0x4315ec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4315ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4315f0: 0x6822e3bf  ldl         $v0, -0x1C41($at)
    ctx->pc = 0x4315f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 4294960063); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4315f4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4315f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4315f8: 0x6c22e3b8  ldr         $v0, -0x1C48($at)
    ctx->pc = 0x4315f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 4294960056); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4315fc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4315fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x431600: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x431600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x431604: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x431604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431608: 0xae503dd8  sw          $s0, 0x3DD8($s2)
    ctx->pc = 0x431608u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 15832), GPR_U32(ctx, 16));
    // 0x43160c: 0xc10c352  jal         func_430D48
    ctx->pc = 0x43160Cu;
    SET_GPR_U32(ctx, 31, 0x431614u);
    ctx->pc = 0x431610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43160Cu;
    // 0x431610: 0x323100ff  andi        $s1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x430D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430D48u, 0x43160Cu, 0x431614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431614u;
label_431614:
    // 0x431614: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x431614u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x431618: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x431618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43161c: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x43161cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x431620: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x431620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x431624: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x431624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x431628: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x431628u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x43162c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x43162cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x431630: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x431630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x431634: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x431634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x431638: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x431638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43163c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x43163cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x431640: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x431640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x431644: 0xdfa40030  ld          $a0, 0x30($sp)
    ctx->pc = 0x431644u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x431648: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x431648u;
    SET_GPR_U32(ctx, 31, 0x431650u);
    ctx->pc = 0x43164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431648u;
    // 0x43164c: 0x26523dd8  addiu       $s2, $s2, 0x3DD8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x431648u, 0x431650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431650u;
label_431650:
    // 0x431650: 0x3c01c220  lui         $at, 0xC220
    ctx->pc = 0x431650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49696 << 16));
    // 0x431654: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x431654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431658: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x431658u;
    SET_GPR_U32(ctx, 31, 0x431660u);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x431658u, 0x431660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431660u;
label_431660:
    // 0x431660: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x431660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431664: 0xc16320a  jal         func_58C828
    ctx->pc = 0x431664u;
    SET_GPR_U32(ctx, 31, 0x43166Cu);
    ctx->pc = 0x431668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431664u;
    // 0x431668: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x431664u, 0x43166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43166Cu;
label_43166c:
    // 0x43166c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x43166cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431670: 0xc16320a  jal         func_58C828
    ctx->pc = 0x431670u;
    SET_GPR_U32(ctx, 31, 0x431678u);
    ctx->pc = 0x431674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431670u;
    // 0x431674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x431670u, 0x431678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431678u;
label_431678:
    // 0x431678: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x431678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43167c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x43167cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x431680: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x431680u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x431684: 0xc163214  jal         func_58C850
    ctx->pc = 0x431684u;
    SET_GPR_U32(ctx, 31, 0x43168Cu);
    ctx->pc = 0x431688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431684u;
    // 0x431688: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C850u, 0x431684u, 0x43168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43168Cu;
label_43168c:
    // 0x43168c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x43168cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x431690: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431694: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x431694u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x431698: 0xc163214  jal         func_58C850
    ctx->pc = 0x431698u;
    SET_GPR_U32(ctx, 31, 0x4316A0u);
    ctx->pc = 0x43169Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431698u;
    // 0x43169c: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C850u, 0x431698u, 0x4316A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4316A0u;
label_4316a0:
    // 0x4316a0: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x4316a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x4316a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4316a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4316a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4316a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4316ac: 0x3c01c06d  lui         $at, 0xC06D
    ctx->pc = 0x4316acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49261 << 16));
    // 0x4316b0: 0x34214fdf  ori         $at, $at, 0x4FDF
    ctx->pc = 0x4316b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20447);
    // 0x4316b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4316b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4316b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4316b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4316bc: 0x3c0142a0  lui         $at, 0x42A0
    ctx->pc = 0x4316bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17056 << 16));
    // 0x4316c0: 0x3421ddb2  ori         $at, $at, 0xDDB2
    ctx->pc = 0x4316c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56754);
    // 0x4316c4: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x4316c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x4316c8: 0x46000b46  mov.s       $f13, $f1
    ctx->pc = 0x4316c8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[1]);
    // 0x4316cc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4316ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4316d0: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x4316d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4316d4: 0xc105b96  jal         func_416E58
    ctx->pc = 0x4316D4u;
    SET_GPR_U32(ctx, 31, 0x4316DCu);
    ctx->pc = 0x4316D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4316D4u;
    // 0x4316d8: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x4316D4u, 0x4316DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4316DCu;
label_4316dc:
    // 0x4316dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4316dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4316e0: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x4316E0u;
    SET_GPR_U32(ctx, 31, 0x4316E8u);
    ctx->pc = 0x4316E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4316E0u;
    // 0x4316e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x4316E0u, 0x4316E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4316E8u;
label_4316e8:
    // 0x4316e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4316e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4316ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4316ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4316f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4316F0u;
    SET_GPR_U32(ctx, 31, 0x4316F8u);
    ctx->pc = 0x4316F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4316F0u;
    // 0x4316f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4316F0u, 0x4316F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4316F8u;
label_4316f8:
    // 0x4316f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4316f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4316fc: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x4316fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x431700: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x431700u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x431704: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x431704u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431708: 0xa3a30022  sb          $v1, 0x22($sp)
    ctx->pc = 0x431708u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 3));
    // 0x43170c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x43170cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431710: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x431710u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x431714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431718: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x431718u;
    SET_GPR_U32(ctx, 31, 0x431720u);
    ctx->pc = 0x43171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431718u;
    // 0x43171c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x431718u, 0x431720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431720u;
label_431720:
    // 0x431720: 0xc10c2e2  jal         func_430B88
    ctx->pc = 0x431720u;
    SET_GPR_U32(ctx, 31, 0x431728u);
    ctx->pc = 0x430B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430B88u, 0x431720u, 0x431728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431728u;
label_431728:
    // 0x431728: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43172c: 0xc184cde  jal         func_613378
    ctx->pc = 0x43172Cu;
    SET_GPR_U32(ctx, 31, 0x431734u);
    ctx->pc = 0x431730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43172Cu;
    // 0x431730: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x613378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613378u, 0x43172Cu, 0x431734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431734u;
label_431734:
    // 0x431734: 0x92420020  lbu         $v0, 0x20($s2)
    ctx->pc = 0x431734u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x431738: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x431738u;
    {
        const bool branch_taken_0x431738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x431738) {
            ctx->pc = 0x43175Cu;
            goto label_43175c;
        }
    }
    ctx->pc = 0x431740u;
    // 0x431740: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x431740u;
    SET_GPR_U32(ctx, 31, 0x431748u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x431740u, 0x431748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431748u;
label_431748:
    // 0x431748: 0xc151454  jal         func_545150
    ctx->pc = 0x431748u;
    SET_GPR_U32(ctx, 31, 0x431750u);
    ctx->pc = 0x43174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431748u;
    // 0x43174c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x431748u, 0x431750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431750u;
label_431750:
    // 0x431750: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x431750u;
    SET_GPR_U32(ctx, 31, 0x431758u);
    ctx->pc = 0x431754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431750u;
    // 0x431754: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x431750u, 0x431758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431758u;
label_431758:
    // 0x431758: 0xe6550004  swc1        $f21, 0x4($s2)
    ctx->pc = 0x431758u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_43175c:
    // 0x43175c: 0xc184cd0  jal         func_613340
    ctx->pc = 0x43175Cu;
    SET_GPR_U32(ctx, 31, 0x431764u);
    ctx->pc = 0x431760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43175Cu;
    // 0x431760: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613340u, 0x43175Cu, 0x431764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431764u;
label_431764:
    // 0x431764: 0xe6550008  swc1        $f21, 0x8($s2)
    ctx->pc = 0x431764u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x431768: 0xa2400022  sb          $zero, 0x22($s2)
    ctx->pc = 0x431768u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x43176c: 0xa2400023  sb          $zero, 0x23($s2)
    ctx->pc = 0x43176cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x431770: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x431770u;
    SET_GPR_U32(ctx, 31, 0x431778u);
    ctx->pc = 0x431774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431770u;
    // 0x431774: 0xe6550004  swc1        $f21, 0x4($s2) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x431770u, 0x431778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431778u;
label_431778:
    // 0x431778: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x431778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x43177c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43177cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431780: 0x0  nop
    ctx->pc = 0x431780u;
    // NOP
    // 0x431784: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x431784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x431788: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x431788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_43178c:
    // 0x43178c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x43178cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x431790: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x431790u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x431794: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x431794u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x431798: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x431798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43179c: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x43179cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4317a0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4317a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4317a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4317A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4317A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4317A4u;
        // 0x4317a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4317A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4317ACu;
    // 0x4317ac: 0x0  nop
    ctx->pc = 0x4317acu;
    // NOP
    // 0x4317b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4317b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4317b4: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x4317b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x4317b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4317b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4317bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4317bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4317c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4317c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4317c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4317c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4317c8: 0xc15480a  jal         func_552028
    ctx->pc = 0x4317C8u;
    SET_GPR_U32(ctx, 31, 0x4317D0u);
    ctx->pc = 0x4317CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4317C8u;
    // 0x4317cc: 0x24841050  addiu       $a0, $a0, 0x1050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x4317C8u, 0x4317D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4317D0u;
label_4317d0:
    // 0x4317d0: 0xc16335e  jal         func_58CD78
    ctx->pc = 0x4317D0u;
    SET_GPR_U32(ctx, 31, 0x4317D8u);
    ctx->pc = 0x4317D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4317D0u;
    // 0x4317d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD78u, 0x4317D0u, 0x4317D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4317D8u;
label_4317d8:
    // 0x4317d8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4317d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x4317dc: 0x24713dd8  addiu       $s1, $v1, 0x3DD8
    ctx->pc = 0x4317dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 15832));
    // 0x4317e0: 0x92220021  lbu         $v0, 0x21($s1)
    ctx->pc = 0x4317e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943DF9u));
    // 0x4317e4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4317E4u;
    {
        const bool branch_taken_0x4317e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4317E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4317E4u;
        // 0x4317e8: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4317e4) {
            ctx->pc = 0x43182Cu;
            goto label_43182c;
        }
    }
    ctx->pc = 0x4317ECu;
    // 0x4317ec: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x4317ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x4317f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4317f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4317f4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4317F4u;
    {
        const bool branch_taken_0x4317f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4317F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4317F4u;
        // 0x4317f8: 0x26423dd8  addiu       $v0, $s2, 0x3DD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4317f4) {
            ctx->pc = 0x431830u;
            goto label_431830;
        }
    }
    ctx->pc = 0x4317FCu;
    // 0x4317fc: 0xc62c000c  lwc1        $f12, 0xC($s1)
    ctx->pc = 0x4317fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x431800: 0xc62d0010  lwc1        $f13, 0x10($s1)
    ctx->pc = 0x431800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x431804: 0xc1a0796  jal         func_681E58
    ctx->pc = 0x431804u;
    SET_GPR_U32(ctx, 31, 0x43180Cu);
    ctx->pc = 0x431808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431804u;
    // 0x431808: 0x8e503dd8  lw          $s0, 0x3DD8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 15832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681E58u, 0x431804u, 0x43180Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43180Cu;
label_43180c:
    // 0x43180c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x43180cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x431810: 0x3c014323  lui         $at, 0x4323
    ctx->pc = 0x431810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17187 << 16));
    // 0x431814: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x431814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431818: 0xc1a076a  jal         func_681DA8
    ctx->pc = 0x431818u;
    SET_GPR_U32(ctx, 31, 0x431820u);
    ctx->pc = 0x43181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431818u;
    // 0x43181c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681DA8u, 0x431818u, 0x431820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431820u;
label_431820:
    // 0x431820: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x431820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431824: 0xc18755a  jal         func_61D568
    ctx->pc = 0x431824u;
    SET_GPR_U32(ctx, 31, 0x43182Cu);
    ctx->pc = 0x431828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431824u;
    // 0x431828: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61D568u, 0x431824u, 0x43182Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43182Cu;
label_43182c:
    // 0x43182c: 0x26423dd8  addiu       $v0, $s2, 0x3DD8
    ctx->pc = 0x43182cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
label_431830:
    // 0x431830: 0xa0400023  sb          $zero, 0x23($v0)
    ctx->pc = 0x431830u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x431834: 0xa0400021  sb          $zero, 0x21($v0)
    ctx->pc = 0x431834u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x431838: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x431838u;
    SET_GPR_U32(ctx, 31, 0x431840u);
    ctx->pc = 0x43183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431838u;
    // 0x43183c: 0xa0400022  sb          $zero, 0x22($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 34), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x431838u, 0x431840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431840u;
label_431840:
    // 0x431840: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x431840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x431844: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x431844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x431848: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x431848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43184c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43184cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x431850: 0x3e00008  jr          $ra
    ctx->pc = 0x431850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431850u;
        // 0x431854: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431858u;
    // 0x431858: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x431858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x43185c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x43185cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x431860: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x431860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x431864: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x431864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431868: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x431868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x43186c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43186cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431870: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x431870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x431874: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x431874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x431878: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x431878u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x43187c: 0x24513dd8  addiu       $s1, $v0, 0x3DD8
    ctx->pc = 0x43187cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 15832));
    // 0x431880: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x431880u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x431884: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x431884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x431888: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x431888u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x43188c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x43188cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431890: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x431890u;
    SET_GPR_U32(ctx, 31, 0x431898u);
    ctx->pc = 0x431894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431890u;
    // 0x431894: 0x8c503dd8  lw          $s0, 0x3DD8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 15832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x431890u, 0x431898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431898u;
label_431898:
    // 0x431898: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x431898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x43189c: 0x24668590  addiu       $a2, $v1, -0x7A70
    ctx->pc = 0x43189cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935952));
    // 0x4318a0: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x4318a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4318a4: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x4318a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4318a8: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x4318a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x108598u));
    // 0x4318ac: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4318acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4318b0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4318b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4318b4: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x4318b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x4318b8: 0xc10c2e2  jal         func_430B88
    ctx->pc = 0x4318B8u;
    SET_GPR_U32(ctx, 31, 0x4318C0u);
    ctx->pc = 0x430B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430B88u, 0x4318B8u, 0x4318C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4318C0u;
label_4318c0:
    // 0x4318c0: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x4318c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4318c4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4318c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4318c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4318c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4318cc: 0xc10f994  jal         func_43E650
    ctx->pc = 0x4318CCu;
    SET_GPR_U32(ctx, 31, 0x4318D4u);
    ctx->pc = 0x4318D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4318CCu;
    // 0x4318d0: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E650u, 0x4318CCu, 0x4318D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4318D4u;
label_4318d4:
    // 0x4318d4: 0x92220021  lbu         $v0, 0x21($s1)
    ctx->pc = 0x4318d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x4318d8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4318D8u;
    {
        const bool branch_taken_0x4318d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4318d8) {
            ctx->pc = 0x4318DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4318D8u;
            // 0x4318dc: 0x26513dd8  addiu       $s1, $s2, 0x3DD8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43190Cu;
            goto label_43190c;
        }
    }
    ctx->pc = 0x4318E0u;
    // 0x4318e0: 0x92220020  lbu         $v0, 0x20($s1)
    ctx->pc = 0x4318e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x4318e4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4318E4u;
    {
        const bool branch_taken_0x4318e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4318e4) {
            ctx->pc = 0x4318E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4318E4u;
            // 0x4318e8: 0xc620001c  lwc1        $f0, 0x1C($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x431900u;
            goto label_431900;
        }
    }
    ctx->pc = 0x4318ECu;
    // 0x4318ec: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x4318ECu;
    SET_GPR_U32(ctx, 31, 0x4318F4u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x4318ECu, 0x4318F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4318F4u;
label_4318f4:
    // 0x4318f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4318f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4318f8: 0xa2220020  sb          $v0, 0x20($s1)
    ctx->pc = 0x4318f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x4318fc: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x4318fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_431900:
    // 0x431900: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x431900u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x431904: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x431904u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x431908: 0x26513dd8  addiu       $s1, $s2, 0x3DD8
    ctx->pc = 0x431908u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
label_43190c:
    // 0x43190c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x43190cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x431910: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x431910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x431914: 0x1064004b  beq         $v1, $a0, . + 4 + (0x4B << 2)
    ctx->pc = 0x431914u;
    {
        const bool branch_taken_0x431914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x431918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431914u;
        // 0x431918: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x431914) {
            ctx->pc = 0x431A44u;
            goto label_431a44;
        }
    }
    ctx->pc = 0x43191Cu;
    // 0x43191c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43191Cu;
    {
        const bool branch_taken_0x43191c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x431920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43191Cu;
        // 0x431920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43191c) {
            ctx->pc = 0x431934u;
            goto label_431934;
        }
    }
    ctx->pc = 0x431924u;
    // 0x431924: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x431924u;
    {
        const bool branch_taken_0x431924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x431928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431924u;
        // 0x431928: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431924) {
            ctx->pc = 0x431950u;
            goto label_431950;
        }
    }
    ctx->pc = 0x43192Cu;
    // 0x43192c: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x43192Cu;
    {
        const bool branch_taken_0x43192c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x43192c) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431934u;
label_431934:
    // 0x431934: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x431934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x431938: 0x1062006e  beq         $v1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x431938u;
    {
        const bool branch_taken_0x431938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x43193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431938u;
        // 0x43193c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431938) {
            ctx->pc = 0x431AF4u;
            goto label_431af4;
        }
    }
    ctx->pc = 0x431940u;
    // 0x431940: 0x1062007f  beq         $v1, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x431940u;
    {
        const bool branch_taken_0x431940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x431944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431940u;
        // 0x431944: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431940) {
            ctx->pc = 0x431B40u;
            goto label_431b40;
        }
    }
    ctx->pc = 0x431948u;
    // 0x431948: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x431948u;
    {
        const bool branch_taken_0x431948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x431948) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431950u;
label_431950:
    // 0x431950: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x431950u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x431954: 0x34423261  ori         $v0, $v0, 0x3261
    ctx->pc = 0x431954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12897);
    // 0x431958: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x431958u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x43195c: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x43195cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x431960: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x431960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x431964: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x431964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x431968: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x431968u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x43196c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x43196cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x431970: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x431970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x431974: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x431974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x431978: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x431978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43197c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x43197cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431980: 0x0  nop
    ctx->pc = 0x431980u;
    // NOP
    // 0x431984: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x431984u;
    {
        const bool branch_taken_0x431984 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x431984) {
            ctx->pc = 0x431988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431984u;
            // 0x431988: 0xc60101b4  lwc1        $f1, 0x1B4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x431998u;
            goto label_431998;
        }
    }
    ctx->pc = 0x43198Cu;
    // 0x43198c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x43198cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x431990: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x431990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x431994: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x431994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_431998:
    // 0x431998: 0x3c01c220  lui         $at, 0xC220
    ctx->pc = 0x431998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49696 << 16));
    // 0x43199c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43199cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4319a0: 0x0  nop
    ctx->pc = 0x4319a0u;
    // NOP
    // 0x4319a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4319a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4319a8: 0x0  nop
    ctx->pc = 0x4319a8u;
    // NOP
    // 0x4319ac: 0x45000080  bc1f        . + 4 + (0x80 << 2)
    ctx->pc = 0x4319ACu;
    {
        const bool branch_taken_0x4319ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4319ac) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x4319B4u;
    // 0x4319b4: 0xae240018  sw          $a0, 0x18($s1)
    ctx->pc = 0x4319b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 4));
    // 0x4319b8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4319b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4319bc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4319bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4319c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4319c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4319c4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4319c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4319c8: 0xc163352  jal         func_58CD48
    ctx->pc = 0x4319C8u;
    SET_GPR_U32(ctx, 31, 0x4319D0u);
    ctx->pc = 0x4319CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4319C8u;
    // 0x4319cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD48u, 0x4319C8u, 0x4319D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4319D0u;
label_4319d0:
    // 0x4319d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4319d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4319d4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4319d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4319d8: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4319D8u;
    SET_GPR_U32(ctx, 31, 0x4319E0u);
    ctx->pc = 0x4319DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4319D8u;
    // 0x4319dc: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4319D8u, 0x4319E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4319E0u;
label_4319e0:
    // 0x4319e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4319e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4319e4: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x4319e4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x4319e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4319e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4319ec: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4319ECu;
    SET_GPR_U32(ctx, 31, 0x4319F4u);
    ctx->pc = 0x4319F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4319ECu;
    // 0x4319f0: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4319ECu, 0x4319F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4319F4u;
label_4319f4:
    // 0x4319f4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4319f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4319f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4319f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4319fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4319fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431a00: 0xc62d000c  lwc1        $f13, 0xC($s1)
    ctx->pc = 0x431a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x431a04: 0x46000386  mov.s       $f14, $f0
    ctx->pc = 0x431a04u;
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    // 0x431a08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431a0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x431a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431a10: 0xc1872ba  jal         func_61CAE8
    ctx->pc = 0x431A10u;
    SET_GPR_U32(ctx, 31, 0x431A18u);
    ctx->pc = 0x431A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431A10u;
    // 0x431a14: 0xe6200010  swc1        $f0, 0x10($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61CAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61CAE8u, 0x431A10u, 0x431A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431A18u;
label_431a18:
    // 0x431a18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431a1c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x431a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x431a20: 0xc1632ca  jal         func_58CB28
    ctx->pc = 0x431A20u;
    SET_GPR_U32(ctx, 31, 0x431A28u);
    ctx->pc = 0x431A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431A20u;
    // 0x431a24: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CB28u, 0x431A20u, 0x431A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431A28u;
label_431a28:
    // 0x431a28: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x431a28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x431a2c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x431a2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x431a30: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x431a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431a34: 0xc163330  jal         func_58CCC0
    ctx->pc = 0x431A34u;
    SET_GPR_U32(ctx, 31, 0x431A3Cu);
    ctx->pc = 0x431A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431A34u;
    // 0x431a38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CCC0u, 0x431A34u, 0x431A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431A3Cu;
label_431a3c:
    // 0x431a3c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x431A3Cu;
    {
        const bool branch_taken_0x431a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x431a3c) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431A44u;
label_431a44:
    // 0x431a44: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x431a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x431a48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x431a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431a4c: 0x34423261  ori         $v0, $v0, 0x3261
    ctx->pc = 0x431a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12897);
    // 0x431a50: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x431a50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x431a54: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x431a54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x431a58: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x431a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431a5c: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x431a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x431a60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431a64: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x431a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x431a68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x431a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431a6c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x431a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x431a70: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x431a70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431a74: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x431a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x431a78: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x431a78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x431a7c: 0xc62d000c  lwc1        $f13, 0xC($s1)
    ctx->pc = 0x431a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x431a80: 0xc1872ba  jal         func_61CAE8
    ctx->pc = 0x431A80u;
    SET_GPR_U32(ctx, 31, 0x431A88u);
    ctx->pc = 0x431A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431A80u;
    // 0x431a84: 0xc62e0010  lwc1        $f14, 0x10($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61CAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61CAE8u, 0x431A80u, 0x431A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431A88u;
label_431a88:
    // 0x431a88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431a8c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x431a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x431a90: 0xc1632ca  jal         func_58CB28
    ctx->pc = 0x431A90u;
    SET_GPR_U32(ctx, 31, 0x431A98u);
    ctx->pc = 0x431A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431A90u;
    // 0x431a94: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CB28u, 0x431A90u, 0x431A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431A98u;
label_431a98:
    // 0x431a98: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x431a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x431a9c: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x431a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x431aa0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431aa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431aa4: 0x0  nop
    ctx->pc = 0x431aa4u;
    // NOP
    // 0x431aa8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x431aa8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431aac: 0x0  nop
    ctx->pc = 0x431aacu;
    // NOP
    // 0x431ab0: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x431AB0u;
    {
        const bool branch_taken_0x431ab0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x431AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431AB0u;
        // 0x431ab4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431ab0) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431AB8u;
    // 0x431ab8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x431AB8u;
    SET_GPR_U32(ctx, 31, 0x431AC0u);
    ctx->pc = 0x431ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431AB8u;
    // 0x431abc: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x431AB8u, 0x431AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431AC0u;
label_431ac0:
    // 0x431ac0: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x431ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x431ac4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431ac8: 0x24c685a0  addiu       $a2, $a2, -0x7A60
    ctx->pc = 0x431ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935968));
    // 0x431acc: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x431ACCu;
    SET_GPR_U32(ctx, 31, 0x431AD4u);
    ctx->pc = 0x431AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431ACCu;
    // 0x431ad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x431ACCu, 0x431AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431AD4u;
label_431ad4:
    // 0x431ad4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x431ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x431ad8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x431ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x431adc: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x431adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x431ae0: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x431AE0u;
    SET_GPR_U32(ctx, 31, 0x431AE8u);
    ctx->pc = 0x431AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431AE0u;
    // 0x431ae4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x431AE0u, 0x431AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431AE8u;
label_431ae8:
    // 0x431ae8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x431ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x431aec: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x431AECu;
    {
        const bool branch_taken_0x431aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x431AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431AECu;
        // 0x431af0: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431aec) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431AF4u;
label_431af4:
    // 0x431af4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x431af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x431af8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x431af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431afc: 0x34423261  ori         $v0, $v0, 0x3261
    ctx->pc = 0x431afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12897);
    // 0x431b00: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x431b00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x431b04: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x431b04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x431b08: 0xc60201b4  lwc1        $f2, 0x1B4($s0)
    ctx->pc = 0x431b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x431b0c: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x431b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x431b10: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x431b10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x431b14: 0x3c01c1d8  lui         $at, 0xC1D8
    ctx->pc = 0x431b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49624 << 16));
    // 0x431b18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431b18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431b1c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x431b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x431b20: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x431b20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431b24: 0x0  nop
    ctx->pc = 0x431b24u;
    // NOP
    // 0x431b28: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x431B28u;
    {
        const bool branch_taken_0x431b28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x431B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431B28u;
        // 0x431b2c: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x431b28) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431B30u;
    // 0x431b30: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x431B30u;
    SET_GPR_U32(ctx, 31, 0x431B38u);
    ctx->pc = 0x431B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431B30u;
    // 0x431b34: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x431B30u, 0x431B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431B38u;
label_431b38:
    // 0x431b38: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x431B38u;
    {
        const bool branch_taken_0x431b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x431b38) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431B40u;
label_431b40:
    // 0x431b40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x431b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431b44: 0x34423261  ori         $v0, $v0, 0x3261
    ctx->pc = 0x431b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12897);
    // 0x431b48: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x431b48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x431b4c: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x431b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x431b50: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x431b50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x431b54: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x431b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x431b58: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x431b58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x431b5c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x431b5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x431b60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x431b60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x431b64: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x431b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x431b68: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x431b68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x431b6c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x431b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x431b70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x431b70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431b74: 0x0  nop
    ctx->pc = 0x431b74u;
    // NOP
    // 0x431b78: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x431B78u;
    {
        const bool branch_taken_0x431b78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x431b78) {
            ctx->pc = 0x431B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431B78u;
            // 0x431b7c: 0xc6200004  lwc1        $f0, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x431B8Cu;
            goto label_431b8c;
        }
    }
    ctx->pc = 0x431B80u;
    // 0x431b80: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x431b80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x431b84: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x431b84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x431b88: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x431b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_431b8c:
    // 0x431b8c: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x431b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x431b90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x431b90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x431b94: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x431b94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x431b98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x431b98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431b9c: 0x0  nop
    ctx->pc = 0x431b9cu;
    // NOP
    // 0x431ba0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x431BA0u;
    {
        const bool branch_taken_0x431ba0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x431BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431BA0u;
        // 0x431ba4: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x431ba0) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431BA8u;
    // 0x431ba8: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x431BA8u;
    SET_GPR_U32(ctx, 31, 0x431BB0u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x431BA8u, 0x431BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431BB0u;
label_431bb0:
    // 0x431bb0: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x431BB0u;
    SET_GPR_U32(ctx, 31, 0x431BB8u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x431BB0u, 0x431BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431BB8u;
label_431bb8:
    // 0x431bb8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x431BB8u;
    {
        const bool branch_taken_0x431bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x431BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431BB8u;
        // 0x431bbc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431bb8) {
            ctx->pc = 0x431BD4u;
            goto label_431bd4;
        }
    }
    ctx->pc = 0x431BC0u;
    // 0x431bc0: 0x26433dd8  addiu       $v1, $s2, 0x3DD8
    ctx->pc = 0x431bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
    // 0x431bc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x431bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431bc8: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x431BC8u;
    SET_GPR_U32(ctx, 31, 0x431BD0u);
    ctx->pc = 0x431BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431BC8u;
    // 0x431bcc: 0xa0620021  sb          $v0, 0x21($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x431BC8u, 0x431BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431BD0u;
label_431bd0:
    // 0x431bd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x431bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_431bd4:
    // 0x431bd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x431bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x431bd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x431bd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x431bdc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x431bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x431be0: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x431be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x431be4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x431be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x431be8: 0x3e00008  jr          $ra
    ctx->pc = 0x431BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431BE8u;
        // 0x431bec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431BF0u;
    // 0x431bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x431bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x431bf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431bf8: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x431BF8u;
    SET_GPR_U32(ctx, 31, 0x431C00u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x431BF8u, 0x431C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C00u;
label_431c00:
    // 0x431c00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x431c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431c04: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x431C04u;
    SET_GPR_U32(ctx, 31, 0x431C0Cu);
    ctx->pc = 0x431C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431C04u;
    // 0x431c08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x431C04u, 0x431C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C0Cu;
label_431c0c:
    // 0x431c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x431c10: 0x3e00008  jr          $ra
    ctx->pc = 0x431C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431C10u;
        // 0x431c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431C18u;
    // 0x431c18: 0x3e00008  jr          $ra
    ctx->pc = 0x431C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431C20u;
    // 0x431c20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x431c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x431c24: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x431c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x431c28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x431c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x431c2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x431c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x431c30: 0x24703dd8  addiu       $s0, $v1, 0x3DD8
    ctx->pc = 0x431c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 15832));
    // 0x431c34: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x431c34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x431c38: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x431c38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431c40: 0x92020021  lbu         $v0, 0x21($s0)
    ctx->pc = 0x431c40u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943DF9u));
    // 0x431c44: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x431C44u;
    {
        const bool branch_taken_0x431c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x431C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431C44u;
        // 0x431c48: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x431c44) {
            ctx->pc = 0x431D44u;
            goto label_431d44;
        }
    }
    ctx->pc = 0x431C4Cu;
    // 0x431c4c: 0xc10c3e2  jal         func_430F88
    ctx->pc = 0x431C4Cu;
    SET_GPR_U32(ctx, 31, 0x431C54u);
    ctx->pc = 0x430F88u;
    goto label_430f88;
    ctx->pc = 0x431C54u;
label_431c54:
    // 0x431c54: 0x92020022  lbu         $v0, 0x22($s0)
    ctx->pc = 0x431c54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x431c58: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x431C58u;
    {
        const bool branch_taken_0x431c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x431C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431C58u;
        // 0x431c5c: 0x26303dd8  addiu       $s0, $s1, 0x3DD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431c58) {
            ctx->pc = 0x431C90u;
            goto label_431c90;
        }
    }
    ctx->pc = 0x431C60u;
    // 0x431c60: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x431C60u;
    SET_GPR_U32(ctx, 31, 0x431C68u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x431C60u, 0x431C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C68u;
label_431c68:
    // 0x431c68: 0xc151454  jal         func_545150
    ctx->pc = 0x431C68u;
    SET_GPR_U32(ctx, 31, 0x431C70u);
    ctx->pc = 0x431C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431C68u;
    // 0x431c6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x431C68u, 0x431C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C70u;
label_431c70:
    // 0x431c70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x431C70u;
    {
        const bool branch_taken_0x431c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x431C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431C70u;
        // 0x431c74: 0x26303dd8  addiu       $s0, $s1, 0x3DD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431c70) {
            ctx->pc = 0x431C90u;
            goto label_431c90;
        }
    }
    ctx->pc = 0x431C78u;
    // 0x431c78: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x431C78u;
    SET_GPR_U32(ctx, 31, 0x431C80u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x431C78u, 0x431C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C80u;
label_431c80:
    // 0x431c80: 0xc151454  jal         func_545150
    ctx->pc = 0x431C80u;
    SET_GPR_U32(ctx, 31, 0x431C88u);
    ctx->pc = 0x431C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431C80u;
    // 0x431c84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x431C80u, 0x431C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C88u;
label_431c88:
    // 0x431c88: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x431C88u;
    SET_GPR_U32(ctx, 31, 0x431C90u);
    ctx->pc = 0x431C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431C88u;
    // 0x431c8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x431C88u, 0x431C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C90u;
label_431c90:
    // 0x431c90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x431c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x431c94: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x431c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x431c98: 0x54430015  bnel        $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x431C98u;
    {
        const bool branch_taken_0x431c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x431c98) {
            ctx->pc = 0x431C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431C98u;
            // 0x431c9c: 0x26303dd8  addiu       $s0, $s1, 0x3DD8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15832));
            ctx->in_delay_slot = false;
            ctx->pc = 0x431CF0u;
            goto label_431cf0;
        }
    }
    ctx->pc = 0x431CA0u;
    // 0x431ca0: 0x92020023  lbu         $v0, 0x23($s0)
    ctx->pc = 0x431ca0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 35)));
    // 0x431ca4: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x431CA4u;
    {
        const bool branch_taken_0x431ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x431ca4) {
            ctx->pc = 0x431CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431CA4u;
            // 0x431ca8: 0x26303dd8  addiu       $s0, $s1, 0x3DD8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15832));
            ctx->in_delay_slot = false;
            ctx->pc = 0x431CF0u;
            goto label_431cf0;
        }
    }
    ctx->pc = 0x431CACu;
    // 0x431cac: 0x92020022  lbu         $v0, 0x22($s0)
    ctx->pc = 0x431cacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x431cb0: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x431CB0u;
    {
        const bool branch_taken_0x431cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x431cb0) {
            ctx->pc = 0x431CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431CB0u;
            // 0x431cb4: 0x26303dd8  addiu       $s0, $s1, 0x3DD8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15832));
            ctx->in_delay_slot = false;
            ctx->pc = 0x431CF0u;
            goto label_431cf0;
        }
    }
    ctx->pc = 0x431CB8u;
    // 0x431cb8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x431cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x431cbc: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x431cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x431cc0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x431cc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x431cc4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x431cc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x431cc8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x431cc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431ccc: 0x0  nop
    ctx->pc = 0x431cccu;
    // NOP
    // 0x431cd0: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x431CD0u;
    {
        const bool branch_taken_0x431cd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x431CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431CD0u;
        // 0x431cd4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x431cd0) {
            ctx->pc = 0x431D4Cu;
            goto label_431d4c;
        }
    }
    ctx->pc = 0x431CD8u;
    // 0x431cd8: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x431CD8u;
    SET_GPR_U32(ctx, 31, 0x431CE0u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x431CD8u, 0x431CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431CE0u;
label_431ce0:
    // 0x431ce0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x431CE0u;
    {
        const bool branch_taken_0x431ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x431CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431CE0u;
        // 0x431ce4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431ce0) {
            ctx->pc = 0x431D14u;
            goto label_431d14;
        }
    }
    ctx->pc = 0x431CE8u;
    // 0x431ce8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x431CE8u;
    {
        const bool branch_taken_0x431ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x431CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431CE8u;
        // 0x431cec: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431ce8) {
            ctx->pc = 0x431D24u;
            goto label_431d24;
        }
    }
    ctx->pc = 0x431CF0u;
label_431cf0:
    // 0x431cf0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x431cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x431cf4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x431cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x431cf8: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x431CF8u;
    {
        const bool branch_taken_0x431cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x431cf8) {
            ctx->pc = 0x431D4Cu;
            goto label_431d4c;
        }
    }
    ctx->pc = 0x431D00u;
    // 0x431d00: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x431D00u;
    SET_GPR_U32(ctx, 31, 0x431D08u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x431D00u, 0x431D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D08u;
label_431d08:
    // 0x431d08: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x431D08u;
    {
        const bool branch_taken_0x431d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x431d08) {
            ctx->pc = 0x431D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431D08u;
            // 0x431d0c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x431D24u;
            goto label_431d24;
        }
    }
    ctx->pc = 0x431D10u;
    // 0x431d10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x431d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_431d14:
    // 0x431d14: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x431D14u;
    SET_GPR_U32(ctx, 31, 0x431D1Cu);
    ctx->pc = 0x431D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431D14u;
    // 0x431d18: 0xa2020021  sb          $v0, 0x21($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x431D14u, 0x431D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D1Cu;
label_431d1c:
    // 0x431d1c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x431D1Cu;
    {
        const bool branch_taken_0x431d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x431d1c) {
            ctx->pc = 0x431D4Cu;
            goto label_431d4c;
        }
    }
    ctx->pc = 0x431D24u;
label_431d24:
    // 0x431d24: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x431d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x431d28: 0xa2000022  sb          $zero, 0x22($s0)
    ctx->pc = 0x431d28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x431d2c: 0xc60c0004  lwc1        $f12, 0x4($s0)
    ctx->pc = 0x431d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x431d30: 0xa2000023  sb          $zero, 0x23($s0)
    ctx->pc = 0x431d30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x431d34: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x431D34u;
    SET_GPR_U32(ctx, 31, 0x431D3Cu);
    ctx->pc = 0x431D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431D34u;
    // 0x431d38: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x431D34u, 0x431D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D3Cu;
label_431d3c:
    // 0x431d3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x431D3Cu;
    {
        const bool branch_taken_0x431d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x431d3c) {
            ctx->pc = 0x431D4Cu;
            goto label_431d4c;
        }
    }
    ctx->pc = 0x431D44u;
label_431d44:
    // 0x431d44: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x431D44u;
    SET_GPR_U32(ctx, 31, 0x431D4Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x431D44u, 0x431D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D4Cu;
label_431d4c:
    // 0x431d4c: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x431D4Cu;
    SET_GPR_U32(ctx, 31, 0x431D54u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x431D4Cu, 0x431D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D54u;
label_431d54:
    // 0x431d54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x431d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x431d58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x431d58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x431d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x431d60: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x431d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x431d64: 0x3e00008  jr          $ra
    ctx->pc = 0x431D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431D64u;
        // 0x431d68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431D6Cu;
    // 0x431d6c: 0x0  nop
    ctx->pc = 0x431d6cu;
    // NOP
    // 0x431d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x431d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x431d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431d78: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x431D78u;
    SET_GPR_U32(ctx, 31, 0x431D80u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x431D78u, 0x431D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D80u;
label_431d80:
    // 0x431d80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x431d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431d84: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x431d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x431d88: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x431d88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431d8c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x431D8Cu;
    SET_GPR_U32(ctx, 31, 0x431D94u);
    ctx->pc = 0x431D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431D8Cu;
    // 0x431d90: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x431D8Cu, 0x431D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D94u;
label_431d94:
    // 0x431d94: 0xc10c2f4  jal         func_430BD0
    ctx->pc = 0x431D94u;
    SET_GPR_U32(ctx, 31, 0x431D9Cu);
    ctx->pc = 0x431D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431D94u;
    // 0x431d98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x430BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430BD0u, 0x431D94u, 0x431D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431D9Cu;
label_431d9c:
    // 0x431d9c: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x431D9Cu;
    SET_GPR_U32(ctx, 31, 0x431DA4u);
    ctx->pc = 0x431DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431D9Cu;
    // 0x431da0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x431D9Cu, 0x431DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431DA4u;
label_431da4:
    // 0x431da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431da8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x431DA8u;
    SET_GPR_U32(ctx, 31, 0x431DB0u);
    ctx->pc = 0x431DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431DA8u;
    // 0x431dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x431DA8u, 0x431DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431DB0u;
label_431db0:
    // 0x431db0: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x431DB0u;
    SET_GPR_U32(ctx, 31, 0x431DB8u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x431DB0u, 0x431DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431DB8u;
label_431db8:
    // 0x431db8: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x431DB8u;
    SET_GPR_U32(ctx, 31, 0x431DC0u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x431DB8u, 0x431DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431DC0u;
label_431dc0:
    // 0x431dc0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x431DC0u;
    {
        const bool branch_taken_0x431dc0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x431dc0) {
            ctx->pc = 0x431DD8u;
            goto label_431dd8;
        }
    }
    ctx->pc = 0x431DC8u;
    // 0x431dc8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x431DC8u;
    SET_GPR_U32(ctx, 31, 0x431DD0u);
    ctx->pc = 0x431DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431DC8u;
    // 0x431dcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x431DC8u, 0x431DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431DD0u;
label_431dd0:
    // 0x431dd0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x431DD0u;
    {
        const bool branch_taken_0x431dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x431DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431DD0u;
        // 0x431dd4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431dd0) {
            ctx->pc = 0x431DE4u;
            goto label_431de4;
        }
    }
    ctx->pc = 0x431DD8u;
label_431dd8:
    // 0x431dd8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x431DD8u;
    SET_GPR_U32(ctx, 31, 0x431DE0u);
    ctx->pc = 0x431DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431DD8u;
    // 0x431ddc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x431DD8u, 0x431DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431DE0u;
label_431de0:
    // 0x431de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_431de4:
    // 0x431de4: 0x3e00008  jr          $ra
    ctx->pc = 0x431DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431DE4u;
        // 0x431de8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431DECu;
    // 0x431dec: 0x0  nop
    ctx->pc = 0x431decu;
    // NOP
    // 0x431df0: 0x3e00008  jr          $ra
    ctx->pc = 0x431DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431DF8u;
    // 0x431df8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x431df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x431dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431e00: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x431E00u;
    SET_GPR_U32(ctx, 31, 0x431E08u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x431E00u, 0x431E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431E08u;
label_431e08:
    // 0x431e08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x431E08u;
    {
        const bool branch_taken_0x431e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x431E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431E08u;
        // 0x431e0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431e08) {
            ctx->pc = 0x431E1Cu;
            goto label_431e1c;
        }
    }
    ctx->pc = 0x431E10u;
    // 0x431e10: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x431E10u;
    SET_GPR_U32(ctx, 31, 0x431E18u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x431E10u, 0x431E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431E18u;
label_431e18:
    // 0x431e18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_431e1c:
    // 0x431e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x431E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431E1Cu;
        // 0x431e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431E24u;
    // 0x431e24: 0x0  nop
    ctx->pc = 0x431e24u;
    // NOP
    // 0x431e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x431e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x431e2c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x431e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x431e30: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x431e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x431e34: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x431e34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x431e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431e3c: 0x248413d0  addiu       $a0, $a0, 0x13D0
    ctx->pc = 0x431e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5072));
    // 0x431e40: 0x24a51480  addiu       $a1, $a1, 0x1480
    ctx->pc = 0x431e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5248));
    // 0x431e44: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x431E44u;
    SET_GPR_U32(ctx, 31, 0x431E4Cu);
    ctx->pc = 0x431E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431E44u;
    // 0x431e48: 0x24c61510  addiu       $a2, $a2, 0x1510 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x431E44u, 0x431E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431E4Cu;
label_431e4c:
    // 0x431e4c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x431e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x431e50: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x431e50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x431e54: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x431e54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x431e58: 0x24841530  addiu       $a0, $a0, 0x1530
    ctx->pc = 0x431e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5424));
    // 0x431e5c: 0x24a517b0  addiu       $a1, $a1, 0x17B0
    ctx->pc = 0x431e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6064));
    // 0x431e60: 0xc1060e2  jal         func_418388
    ctx->pc = 0x431E60u;
    SET_GPR_U32(ctx, 31, 0x431E68u);
    ctx->pc = 0x431E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431E60u;
    // 0x431e64: 0x24c61858  addiu       $a2, $a2, 0x1858 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x431E60u, 0x431E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431E68u;
label_431e68:
    // 0x431e68: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x431e68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x431e6c: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x431e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x431e70: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x431e70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x431e74: 0x24841bf0  addiu       $a0, $a0, 0x1BF0
    ctx->pc = 0x431e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7152));
    // 0x431e78: 0x24a51c18  addiu       $a1, $a1, 0x1C18
    ctx->pc = 0x431e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7192));
    // 0x431e7c: 0xc1061e0  jal         func_418780
    ctx->pc = 0x431E7Cu;
    SET_GPR_U32(ctx, 31, 0x431E84u);
    ctx->pc = 0x431E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431E7Cu;
    // 0x431e80: 0x24c61c20  addiu       $a2, $a2, 0x1C20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x431E7Cu, 0x431E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431E84u;
label_431e84:
    // 0x431e84: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x431e84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x431e88: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x431e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x431e8c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x431e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x431e90: 0x24a51df0  addiu       $a1, $a1, 0x1DF0
    ctx->pc = 0x431e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7664));
    // 0x431e94: 0x24841d70  addiu       $a0, $a0, 0x1D70
    ctx->pc = 0x431e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7536));
    // 0x431e98: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x431E98u;
    SET_GPR_U32(ctx, 31, 0x431EA0u);
    ctx->pc = 0x431E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431E98u;
    // 0x431e9c: 0x24c61df8  addiu       $a2, $a2, 0x1DF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x431E98u, 0x431EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EA0u;
label_431ea0:
    // 0x431ea0: 0xc1057fe  jal         func_415FF8
    ctx->pc = 0x431EA0u;
    SET_GPR_U32(ctx, 31, 0x431EA8u);
    ctx->pc = 0x415FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415FF8u, 0x431EA0u, 0x431EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EA8u;
label_431ea8:
    // 0x431ea8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x431ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x431eac: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x431eacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x431eb0: 0x24a576b0  addiu       $a1, $a1, 0x76B0
    ctx->pc = 0x431eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30384));
    // 0x431eb4: 0x24e7e150  addiu       $a3, $a3, -0x1EB0
    ctx->pc = 0x431eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959440));
    // 0x431eb8: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x431eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x431ebc: 0xc105802  jal         func_416008
    ctx->pc = 0x431EBCu;
    SET_GPR_U32(ctx, 31, 0x431EC4u);
    ctx->pc = 0x431EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431EBCu;
    // 0x431ec0: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x431EBCu, 0x431EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EC4u;
label_431ec4:
    // 0x431ec4: 0xc105884  jal         func_416210
    ctx->pc = 0x431EC4u;
    SET_GPR_U32(ctx, 31, 0x431ECCu);
    ctx->pc = 0x431EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431EC4u;
    // 0x431ec8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x431EC4u, 0x431ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431ECCu;
label_431ecc:
    // 0x431ecc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x431eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x431ed0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x431ed0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431ed4: 0xc105898  jal         func_416260
    ctx->pc = 0x431ED4u;
    SET_GPR_U32(ctx, 31, 0x431EDCu);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x431ED4u, 0x431EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EDCu;
label_431edc:
    // 0x431edc: 0xc10589c  jal         func_416270
    ctx->pc = 0x431EDCu;
    SET_GPR_U32(ctx, 31, 0x431EE4u);
    ctx->pc = 0x431EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431EDCu;
    // 0x431ee0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x431EDCu, 0x431EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EE4u;
label_431ee4:
    // 0x431ee4: 0xc10589c  jal         func_416270
    ctx->pc = 0x431EE4u;
    SET_GPR_U32(ctx, 31, 0x431EECu);
    ctx->pc = 0x431EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431EE4u;
    // 0x431ee8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x431EE4u, 0x431EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EECu;
label_431eec:
    // 0x431eec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x431eecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x431ef0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431ef4: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x431EF4u;
    SET_GPR_U32(ctx, 31, 0x431EFCu);
    ctx->pc = 0x431EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431EF4u;
    // 0x431ef8: 0x24a585b0  addiu       $a1, $a1, -0x7A50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x431EF4u, 0x431EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EFCu;
label_431efc:
    // 0x431efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x431f00: 0x3e00008  jr          $ra
    ctx->pc = 0x431F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431F00u;
        // 0x431f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431F08u;
    // 0x431f08: 0x3e00008  jr          $ra
    ctx->pc = 0x431F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431F10u;
    // 0x431f10: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x431f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x431f14: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x431f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x431f18: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x431f18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x431f1c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x431f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x431f20: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x431f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x431f24: 0x2442a340  addiu       $v0, $v0, -0x5CC0
    ctx->pc = 0x431f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943552));
    // 0x431f28: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x431f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x431f2c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x431f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x431f30: 0x3e00008  jr          $ra
    ctx->pc = 0x431F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431F30u;
        // 0x431f34: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431F38u;
    // 0x431f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x431f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x431f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431f40: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x431F40u;
    SET_GPR_U32(ctx, 31, 0x431F48u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x431F40u, 0x431F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431F48u;
label_431f48:
    // 0x431f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x431f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x431F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431F4Cu;
        // 0x431f50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431F54u;
    // 0x431f54: 0x0  nop
    ctx->pc = 0x431f54u;
    // NOP
}
