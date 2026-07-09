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

// Function: sub_0042EBB0
// Address: 0x42ebb0 - 0x42f610
void sub_0042EBB0_0x42ebb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042EBB0_0x42ebb0");
#endif

    switch (ctx->pc) {
        case 0x42ebc4u: goto label_42ebc4;
        case 0x42ebd4u: goto label_42ebd4;
        case 0x42ebe8u: goto label_42ebe8;
        case 0x42ec14u: goto label_42ec14;
        case 0x42ec28u: goto label_42ec28;
        case 0x42ec50u: goto label_42ec50;
        case 0x42ec74u: goto label_42ec74;
        case 0x42ec7cu: goto label_42ec7c;
        case 0x42ec84u: goto label_42ec84;
        case 0x42ec8cu: goto label_42ec8c;
        case 0x42eca4u: goto label_42eca4;
        case 0x42ecacu: goto label_42ecac;
        case 0x42ecbcu: goto label_42ecbc;
        case 0x42ecc4u: goto label_42ecc4;
        case 0x42ecd4u: goto label_42ecd4;
        case 0x42ece0u: goto label_42ece0;
        case 0x42ecfcu: goto label_42ecfc;
        case 0x42ed0cu: goto label_42ed0c;
        case 0x42ed18u: goto label_42ed18;
        case 0x42ed38u: goto label_42ed38;
        case 0x42ed40u: goto label_42ed40;
        case 0x42ed48u: goto label_42ed48;
        case 0x42ed78u: goto label_42ed78;
        case 0x42ee00u: goto label_42ee00;
        case 0x42ee0cu: goto label_42ee0c;
        case 0x42ee14u: goto label_42ee14;
        case 0x42ee2cu: goto label_42ee2c;
        case 0x42ee40u: goto label_42ee40;
        case 0x42ee48u: goto label_42ee48;
        case 0x42eef8u: goto label_42eef8;
        case 0x42ef08u: goto label_42ef08;
        case 0x42ef10u: goto label_42ef10;
        case 0x42ef70u: goto label_42ef70;
        case 0x42ef84u: goto label_42ef84;
        case 0x42ef8cu: goto label_42ef8c;
        case 0x42ef98u: goto label_42ef98;
        case 0x42efa4u: goto label_42efa4;
        case 0x42efacu: goto label_42efac;
        case 0x42efb8u: goto label_42efb8;
        case 0x42efc0u: goto label_42efc0;
        case 0x42efccu: goto label_42efcc;
        case 0x42efd4u: goto label_42efd4;
        case 0x42efe0u: goto label_42efe0;
        case 0x42f000u: goto label_42f000;
        case 0x42f00cu: goto label_42f00c;
        case 0x42f01cu: goto label_42f01c;
        case 0x42f024u: goto label_42f024;
        case 0x42f02cu: goto label_42f02c;
        case 0x42f03cu: goto label_42f03c;
        case 0x42f050u: goto label_42f050;
        case 0x42f05cu: goto label_42f05c;
        case 0x42f064u: goto label_42f064;
        case 0x42f06cu: goto label_42f06c;
        case 0x42f078u: goto label_42f078;
        case 0x42f080u: goto label_42f080;
        case 0x42f09cu: goto label_42f09c;
        case 0x42f0acu: goto label_42f0ac;
        case 0x42f0b8u: goto label_42f0b8;
        case 0x42f0e8u: goto label_42f0e8;
        case 0x42f22cu: goto label_42f22c;
        case 0x42f274u: goto label_42f274;
        case 0x42f280u: goto label_42f280;
        case 0x42f28cu: goto label_42f28c;
        case 0x42f294u: goto label_42f294;
        case 0x42f2fcu: goto label_42f2fc;
        case 0x42f340u: goto label_42f340;
        case 0x42f348u: goto label_42f348;
        case 0x42f354u: goto label_42f354;
        case 0x42f35cu: goto label_42f35c;
        case 0x42f364u: goto label_42f364;
        case 0x42f36cu: goto label_42f36c;
        case 0x42f374u: goto label_42f374;
        case 0x42f39cu: goto label_42f39c;
        case 0x42f3ccu: goto label_42f3cc;
        case 0x42f3d4u: goto label_42f3d4;
        case 0x42f3e4u: goto label_42f3e4;
        case 0x42f400u: goto label_42f400;
        case 0x42f42cu: goto label_42f42c;
        case 0x42f43cu: goto label_42f43c;
        case 0x42f444u: goto label_42f444;
        case 0x42f44cu: goto label_42f44c;
        case 0x42f454u: goto label_42f454;
        case 0x42f478u: goto label_42f478;
        case 0x42f488u: goto label_42f488;
        case 0x42f498u: goto label_42f498;
        case 0x42f4c0u: goto label_42f4c0;
        case 0x42f4d0u: goto label_42f4d0;
        case 0x42f518u: goto label_42f518;
        case 0x42f534u: goto label_42f534;
        case 0x42f550u: goto label_42f550;
        case 0x42f56cu: goto label_42f56c;
        case 0x42f580u: goto label_42f580;
        case 0x42f588u: goto label_42f588;
        case 0x42f598u: goto label_42f598;
        case 0x42f5a0u: goto label_42f5a0;
        case 0x42f5a8u: goto label_42f5a8;
        case 0x42f5b0u: goto label_42f5b0;
        case 0x42f600u: goto label_42f600;
        default: break;
    }

    ctx->pc = 0x42ebb0u;

label_42ebb0:
    // 0x42ebb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42ebb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42ebb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42ebb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42ebb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ebb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42ebbc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42EBBCu;
    SET_GPR_U32(ctx, 31, 0x42EBC4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42EBBCu, 0x42EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EBC4u;
label_42ebc4:
    // 0x42ebc4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x42ebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x42ebc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42ebc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ebcc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42EBCCu;
    SET_GPR_U32(ctx, 31, 0x42EBD4u);
    ctx->pc = 0x42EBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EBCCu;
    // 0x42ebd0: 0x94653c90  lhu         $a1, 0x3C90($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 15504)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42EBCCu, 0x42EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EBD4u;
label_42ebd4:
    // 0x42ebd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42ebd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ebd8: 0x5200001e  beql        $s0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x42EBD8u;
    {
        const bool branch_taken_0x42ebd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x42ebd8) {
            ctx->pc = 0x42EBDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42EBD8u;
            // 0x42ebdc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42EC54u;
            goto label_42ec54;
        }
    }
    ctx->pc = 0x42EBE0u;
    // 0x42ebe0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x42EBE0u;
    SET_GPR_U32(ctx, 31, 0x42EBE8u);
    ctx->pc = 0x42EBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EBE0u;
    // 0x42ebe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x42EBE0u, 0x42EBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EBE8u;
label_42ebe8:
    // 0x42ebe8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42ebe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42ebec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42ebecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42ebf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42ebf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42ebf4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x42ebf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x42ebf8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x42ebf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ebfc: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x42ebfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x42ec00: 0x24070025  addiu       $a3, $zero, 0x25
    ctx->pc = 0x42ec00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x42ec04: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x42ec04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x42ec08: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x42ec08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x42ec0c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x42EC0Cu;
    SET_GPR_U32(ctx, 31, 0x42EC14u);
    ctx->pc = 0x42EC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EC0Cu;
    // 0x42ec10: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x42EC0Cu, 0x42EC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EC14u;
label_42ec14:
    // 0x42ec14: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x42ec14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x42ec18: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42ec18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ec1c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x42ec1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x42ec20: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x42EC20u;
    SET_GPR_U32(ctx, 31, 0x42EC28u);
    ctx->pc = 0x42EC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EC20u;
    // 0x42ec24: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x42EC20u, 0x42EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EC28u;
label_42ec28:
    // 0x42ec28: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x42ec28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x42ec2c: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x42ec2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x42ec30: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x42ec30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x42ec34: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42ec34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42ec38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42ec38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ec3c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x42ec3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x42ec40: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x42ec40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    // 0x42ec44: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x42ec44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x42ec48: 0xc12cc70  jal         func_4B31C0
    ctx->pc = 0x42EC48u;
    SET_GPR_U32(ctx, 31, 0x42EC50u);
    ctx->pc = 0x42EC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EC48u;
    // 0x42ec4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B31C0u, 0x42EC48u, 0x42EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EC50u;
label_42ec50:
    // 0x42ec50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42ec50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_42ec54:
    // 0x42ec54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ec54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ec58: 0x3e00008  jr          $ra
    ctx->pc = 0x42EC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EC58u;
        // 0x42ec5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42EC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42EC60u;
    // 0x42ec60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42ec60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42ec64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42ec64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ec68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ec68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42ec6c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42EC6Cu;
    SET_GPR_U32(ctx, 31, 0x42EC74u);
    ctx->pc = 0x42EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EC6Cu;
    // 0x42ec70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42EC6Cu, 0x42EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EC74u;
label_42ec74:
    // 0x42ec74: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x42EC74u;
    SET_GPR_U32(ctx, 31, 0x42EC7Cu);
    ctx->pc = 0x42EC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EC74u;
    // 0x42ec78: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x42EC74u, 0x42EC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EC7Cu;
label_42ec7c:
    // 0x42ec7c: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x42EC7Cu;
    SET_GPR_U32(ctx, 31, 0x42EC84u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x42EC7Cu, 0x42EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EC84u;
label_42ec84:
    // 0x42ec84: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42EC84u;
    SET_GPR_U32(ctx, 31, 0x42EC8Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42EC84u, 0x42EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EC8Cu;
label_42ec8c:
    // 0x42ec8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42ec8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ec90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x42ec90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ec94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42ec94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ec98: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42ec98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42ec9c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42EC9Cu;
    SET_GPR_U32(ctx, 31, 0x42ECA4u);
    ctx->pc = 0x42ECA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EC9Cu;
    // 0x42eca0: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42EC9Cu, 0x42ECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECA4u;
label_42eca4:
    // 0x42eca4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42ECA4u;
    SET_GPR_U32(ctx, 31, 0x42ECACu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42ECA4u, 0x42ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECACu;
label_42ecac:
    // 0x42ecac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42ecacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ecb0: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x42ecb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x42ecb4: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x42ECB4u;
    SET_GPR_U32(ctx, 31, 0x42ECBCu);
    ctx->pc = 0x42ECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ECB4u;
    // 0x42ecb8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x42ECB4u, 0x42ECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECBCu;
label_42ecbc:
    // 0x42ecbc: 0xc10f5b0  jal         func_43D6C0
    ctx->pc = 0x42ECBCu;
    SET_GPR_U32(ctx, 31, 0x42ECC4u);
    ctx->pc = 0x43D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6C0u, 0x42ECBCu, 0x42ECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECC4u;
label_42ecc4:
    // 0x42ecc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42ecc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42ecc8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x42ecc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x42eccc: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x42ECCCu;
    SET_GPR_U32(ctx, 31, 0x42ECD4u);
    ctx->pc = 0x42ECD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ECCCu;
    // 0x42ecd0: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x42ECCCu, 0x42ECD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECD4u;
label_42ecd4:
    // 0x42ecd4: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x42ecd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x42ecd8: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x42ECD8u;
    SET_GPR_U32(ctx, 31, 0x42ECE0u);
    ctx->pc = 0x42ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ECD8u;
    // 0x42ecdc: 0x24848340  addiu       $a0, $a0, -0x7CC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x42ECD8u, 0x42ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECE0u;
label_42ece0:
    // 0x42ece0: 0x3c014055  lui         $at, 0x4055
    ctx->pc = 0x42ece0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16469 << 16));
    // 0x42ece4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42ece4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42ece8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x42ece8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x42ecec: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x42ececu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x42ecf0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42ecf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42ecf4: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x42ECF4u;
    SET_GPR_U32(ctx, 31, 0x42ECFCu);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x42ECF4u, 0x42ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECFCu;
label_42ecfc:
    // 0x42ecfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42ecfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ed00: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x42ed00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42ed04: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x42ED04u;
    SET_GPR_U32(ctx, 31, 0x42ED0Cu);
    ctx->pc = 0x42ED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ED04u;
    // 0x42ed08: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x42ED04u, 0x42ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ED0Cu;
label_42ed0c:
    // 0x42ed0c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42ed0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42ed10: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x42ED10u;
    SET_GPR_U32(ctx, 31, 0x42ED18u);
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x42ED10u, 0x42ED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ED18u;
label_42ed18:
    // 0x42ed18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ed18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ed1c: 0x3e00008  jr          $ra
    ctx->pc = 0x42ED1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42ED1Cu;
        // 0x42ed20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42ED1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42ED24u;
    // 0x42ed24: 0x0  nop
    ctx->pc = 0x42ed24u;
    // NOP
    // 0x42ed28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42ed28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42ed2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ed2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42ed30: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42ED30u;
    SET_GPR_U32(ctx, 31, 0x42ED38u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42ED30u, 0x42ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ED38u;
label_42ed38:
    // 0x42ed38: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42ED38u;
    SET_GPR_U32(ctx, 31, 0x42ED40u);
    ctx->pc = 0x42ED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ED38u;
    // 0x42ed3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42ED38u, 0x42ED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ED40u;
label_42ed40:
    // 0x42ed40: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x42ED40u;
    SET_GPR_U32(ctx, 31, 0x42ED48u);
    ctx->pc = 0x42ED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ED40u;
    // 0x42ed44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x42ED40u, 0x42ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ED48u;
label_42ed48:
    // 0x42ed48: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42ed48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42ed4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ed4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ed50: 0x24423c90  addiu       $v0, $v0, 0x3C90
    ctx->pc = 0x42ed50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15504));
    // 0x42ed54: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x42ed54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943CA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943CA4u, _value); } while (0);
    // 0x42ed58: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x42ed58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943CA0u, _value); } while (0);
    // 0x42ed5c: 0x3e00008  jr          $ra
    ctx->pc = 0x42ED5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42ED5Cu;
        // 0x42ed60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42ED5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42ED64u;
    // 0x42ed64: 0x0  nop
    ctx->pc = 0x42ed64u;
    // NOP
    // 0x42ed68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42ed68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42ed6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ed6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42ed70: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x42ED70u;
    SET_GPR_U32(ctx, 31, 0x42ED78u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x42ED70u, 0x42ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ED78u;
label_42ed78:
    // 0x42ed78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ed78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ed7c: 0x3e00008  jr          $ra
    ctx->pc = 0x42ED7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42ED7Cu;
        // 0x42ed80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42ED7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42ED84u;
    // 0x42ed84: 0x0  nop
    ctx->pc = 0x42ed84u;
    // NOP
    // 0x42ed88: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x42ed88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x42ed8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42ed8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42ed90: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x42ed90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x42ed94: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x42ed94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x42ed98: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x42ed98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x42ed9c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x42ed9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x42eda0: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x42eda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x42eda4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x42eda4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42eda8: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x42eda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x42edac: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x42edacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x42edb0: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x42edb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x42edb4: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x42edb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42edb8: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x42edb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x42edbc: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x42edbcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x42edc0: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x42edc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x42edc4: 0x2417ffef  addiu       $s7, $zero, -0x11
    ctx->pc = 0x42edc4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x42edc8: 0xe7b40130  swc1        $f20, 0x130($sp)
    ctx->pc = 0x42edc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x42edcc: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x42edccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x42edd0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x42edd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x42edd4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x42edd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x42edd8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x42edd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x42eddc: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x42eddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x42ede0: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x42ede0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x42ede4: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x42ede4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42ede8: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x42ede8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42edec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42edecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42edf0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42edf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42edf4: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x42edf4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42edf8: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x42EDF8u;
    SET_GPR_U32(ctx, 31, 0x42EE00u);
    ctx->pc = 0x42EDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EDF8u;
    // 0x42edfc: 0x241e0007  addiu       $fp, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x42EDF8u, 0x42EE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EE00u;
label_42ee00:
    // 0x42ee00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42ee00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42ee04: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42EE04u;
    SET_GPR_U32(ctx, 31, 0x42EE0Cu);
    ctx->pc = 0x42EE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EE04u;
    // 0x42ee08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42EE04u, 0x42EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EE0Cu;
label_42ee0c:
    // 0x42ee0c: 0xc10b95e  jal         func_42E578
    ctx->pc = 0x42EE0Cu;
    SET_GPR_U32(ctx, 31, 0x42EE14u);
    ctx->pc = 0x42E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E578u, 0x42EE0Cu, 0x42EE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EE14u;
label_42ee14:
    // 0x42ee14: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x42ee14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x42ee18: 0x26033c90  addiu       $v1, $s0, 0x3C90
    ctx->pc = 0x42ee18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 15504));
    // 0x42ee1c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x42ee1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x42ee20: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x42ee20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x42ee24: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42EE24u;
    SET_GPR_U32(ctx, 31, 0x42EE2Cu);
    ctx->pc = 0x42EE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EE24u;
    // 0x42ee28: 0xae023c90  sw          $v0, 0x3C90($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 15504), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42EE24u, 0x42EE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EE2Cu;
label_42ee2c:
    // 0x42ee2c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x42ee2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x42ee30: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x42ee30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x42ee34: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x42ee34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x42ee38: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x42ee38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ee3c: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x42ee3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_42ee40:
    // 0x42ee40: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42EE40u;
    SET_GPR_U32(ctx, 31, 0x42EE48u);
    ctx->pc = 0x42EE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EE40u;
    // 0x42ee44: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42EE40u, 0x42EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EE48u;
label_42ee48:
    // 0x42ee48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42ee48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ee4c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x42ee4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x42ee50: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x42ee50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x42ee54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x42ee54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x42ee58: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x42EE58u;
    {
        const bool branch_taken_0x42ee58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EE58u;
        // 0x42ee5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ee58) {
            ctx->pc = 0x42EEC4u;
            goto label_42eec4;
        }
    }
    ctx->pc = 0x42EE60u;
    // 0x42ee60: 0x26a33c90  addiu       $v1, $s5, 0x3C90
    ctx->pc = 0x42ee60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 15504));
    // 0x42ee64: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x42ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x42ee68: 0x1456000d  bne         $v0, $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x42EE68u;
    {
        const bool branch_taken_0x42ee68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x42EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EE68u;
        // 0x42ee6c: 0x8ea23c90  lw          $v0, 0x3C90($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 15504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ee68) {
            ctx->pc = 0x42EEA0u;
            goto label_42eea0;
        }
    }
    ctx->pc = 0x42EE70u;
    // 0x42ee70: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x42ee70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x42ee74: 0x145e000a  bne         $v0, $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x42EE74u;
    {
        const bool branch_taken_0x42ee74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x42EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EE74u;
        // 0x42ee78: 0x8ea23c90  lw          $v0, 0x3C90($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 15504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ee74) {
            ctx->pc = 0x42EEA0u;
            goto label_42eea0;
        }
    }
    ctx->pc = 0x42EE7Cu;
    // 0x42ee7c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x42ee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x42ee80: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x42ee80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x42ee84: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x42ee84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x42ee88: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x42EE88u;
    {
        const bool branch_taken_0x42ee88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EE88u;
        // 0x42ee8c: 0xac720008  sw          $s2, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ee88) {
            ctx->pc = 0x42EEC4u;
            goto label_42eec4;
        }
    }
    ctx->pc = 0x42EE90u;
    // 0x42ee90: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x42ee90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42ee94: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x42ee94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x42ee98: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x42EE98u;
    {
        const bool branch_taken_0x42ee98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EE98u;
        // 0x42ee9c: 0xe62001b0  swc1        $f0, 0x1B0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ee98) {
            ctx->pc = 0x42EEC4u;
            goto label_42eec4;
        }
    }
    ctx->pc = 0x42EEA0u;
label_42eea0:
    // 0x42eea0: 0x54560009  bnel        $v0, $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x42EEA0u;
    {
        const bool branch_taken_0x42eea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x42eea0) {
            ctx->pc = 0x42EEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42EEA0u;
            // 0x42eea4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42EEC8u;
            goto label_42eec8;
        }
    }
    ctx->pc = 0x42EEA8u;
    // 0x42eea8: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x42eea8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x42eeac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x42EEACu;
    {
        const bool branch_taken_0x42eeac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42eeac) {
            ctx->pc = 0x42EEB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42EEACu;
            // 0x42eeb0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42EEC8u;
            goto label_42eec8;
        }
    }
    ctx->pc = 0x42EEB4u;
    // 0x42eeb4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x42eeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x42eeb8: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x42eeb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x42eebc: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x42eebcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x42eec0: 0xaeb23c90  sw          $s2, 0x3C90($s5)
    ctx->pc = 0x42eec0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 15504), GPR_U32(ctx, 18));
label_42eec4:
    // 0x42eec4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x42eec4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_42eec8:
    // 0x42eec8: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x42eec8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x42eecc: 0x5440ffdc  bnel        $v0, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x42EECCu;
    {
        const bool branch_taken_0x42eecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42eecc) {
            ctx->pc = 0x42EED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42EECCu;
            // 0x42eed0: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x42EE40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42ee40;
        }
    }
    ctx->pc = 0x42EED4u;
    // 0x42eed4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x42eed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x42eed8: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x42eed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x42eedc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42eedcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42eee0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x42eee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42eee4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x42eee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x42eee8: 0x241e0005  addiu       $fp, $zero, 0x5
    ctx->pc = 0x42eee8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x42eeec: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x42eeecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x42eef0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42EEF0u;
    SET_GPR_U32(ctx, 31, 0x42EEF8u);
    ctx->pc = 0x42EEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EEF0u;
    // 0x42eef4: 0x2417ffef  addiu       $s7, $zero, -0x11 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42EEF0u, 0x42EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EEF8u;
label_42eef8:
    // 0x42eef8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x42eef8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42eefc: 0x327600ff  andi        $s6, $s3, 0xFF
    ctx->pc = 0x42eefcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x42ef00: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x42ef00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x42ef04: 0x0  nop
    ctx->pc = 0x42ef04u;
    // NOP
label_42ef08:
    // 0x42ef08: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42EF08u;
    SET_GPR_U32(ctx, 31, 0x42EF10u);
    ctx->pc = 0x42EF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EF08u;
    // 0x42ef0c: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42EF08u, 0x42EF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EF10u;
label_42ef10:
    // 0x42ef10: 0x165e000a  bne         $s2, $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x42EF10u;
    {
        const bool branch_taken_0x42ef10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 30));
        ctx->pc = 0x42EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EF10u;
        // 0x42ef14: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ef10) {
            ctx->pc = 0x42EF3Cu;
            goto label_42ef3c;
        }
    }
    ctx->pc = 0x42EF18u;
    // 0x42ef18: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x42ef18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x42ef1c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x42ef1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ef20: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x42ef20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x42ef24: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x42ef24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x42ef28: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x42ef28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x42ef2c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x42ef2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x42ef30: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x42ef30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x42ef34: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x42ef34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 18));
    // 0x42ef38: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x42ef38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_42ef3c:
    // 0x42ef3c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x42ef3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x42ef40: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x42ef40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x42ef44: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x42EF44u;
    {
        const bool branch_taken_0x42ef44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42ef44) {
            ctx->pc = 0x42EF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42EF44u;
            // 0x42ef48: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x42EF08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42ef08;
        }
    }
    ctx->pc = 0x42EF4Cu;
    // 0x42ef4c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x42ef4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x42ef50: 0x26b33c90  addiu       $s3, $s5, 0x3C90
    ctx->pc = 0x42ef50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 15504));
    // 0x42ef54: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x42ef54u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x42ef58: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x42ef58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ef5c: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x42ef5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x42ef60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x42ef60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42ef64: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x42ef64u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42ef68: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42EF68u;
    SET_GPR_U32(ctx, 31, 0x42EF70u);
    ctx->pc = 0x42EF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EF68u;
    // 0x42ef6c: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42EF68u, 0x42EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EF70u;
label_42ef70:
    // 0x42ef70: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x42ef70u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42ef74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42ef74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ef78: 0xae710018  sw          $s1, 0x18($s3)
    ctx->pc = 0x42ef78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 17));
    // 0x42ef7c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42EF7Cu;
    SET_GPR_U32(ctx, 31, 0x42EF84u);
    ctx->pc = 0x42EF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EF7Cu;
    // 0x42ef80: 0xae72001c  sw          $s2, 0x1C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42EF7Cu, 0x42EF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EF84u;
label_42ef84:
    // 0x42ef84: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42EF84u;
    SET_GPR_U32(ctx, 31, 0x42EF8Cu);
    ctx->pc = 0x42EF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EF84u;
    // 0x42ef88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42EF84u, 0x42EF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EF8Cu;
label_42ef8c:
    // 0x42ef8c: 0x96a53c90  lhu         $a1, 0x3C90($s5)
    ctx->pc = 0x42ef8cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 15504)));
    // 0x42ef90: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42EF90u;
    SET_GPR_U32(ctx, 31, 0x42EF98u);
    ctx->pc = 0x42EF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EF90u;
    // 0x42ef94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42EF90u, 0x42EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EF98u;
label_42ef98:
    // 0x42ef98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42ef98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ef9c: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x42EF9Cu;
    SET_GPR_U32(ctx, 31, 0x42EFA4u);
    ctx->pc = 0x42EFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EF9Cu;
    // 0x42efa0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x42EF9Cu, 0x42EFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EFA4u;
label_42efa4:
    // 0x42efa4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42EFA4u;
    SET_GPR_U32(ctx, 31, 0x42EFACu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42EFA4u, 0x42EFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EFACu;
label_42efac:
    // 0x42efac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42efacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42efb0: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x42EFB0u;
    SET_GPR_U32(ctx, 31, 0x42EFB8u);
    ctx->pc = 0x42EFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EFB0u;
    // 0x42efb4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x42EFB0u, 0x42EFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EFB8u;
label_42efb8:
    // 0x42efb8: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42EFB8u;
    SET_GPR_U32(ctx, 31, 0x42EFC0u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42EFB8u, 0x42EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EFC0u;
label_42efc0:
    // 0x42efc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42efc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42efc4: 0xc151418  jal         func_545060
    ctx->pc = 0x42EFC4u;
    SET_GPR_U32(ctx, 31, 0x42EFCCu);
    ctx->pc = 0x42EFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EFC4u;
    // 0x42efc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x42EFC4u, 0x42EFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EFCCu;
label_42efcc:
    // 0x42efcc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42EFCCu;
    SET_GPR_U32(ctx, 31, 0x42EFD4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42EFCCu, 0x42EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EFD4u;
label_42efd4:
    // 0x42efd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42efd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42efd8: 0xc1514a4  jal         func_545290
    ctx->pc = 0x42EFD8u;
    SET_GPR_U32(ctx, 31, 0x42EFE0u);
    ctx->pc = 0x42EFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EFD8u;
    // 0x42efdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x42EFD8u, 0x42EFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EFE0u;
label_42efe0:
    // 0x42efe0: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x42efe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x42efe4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x42EFE4u;
    {
        const bool branch_taken_0x42efe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42efe4) {
            ctx->pc = 0x42EFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42EFE4u;
            // 0x42efe8: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42F004u;
            goto label_42f004;
        }
    }
    ctx->pc = 0x42EFECu;
    // 0x42efec: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x42efecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x42eff0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x42EFF0u;
    {
        const bool branch_taken_0x42eff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42eff0) {
            ctx->pc = 0x42EFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42EFF0u;
            // 0x42eff4: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42F004u;
            goto label_42f004;
        }
    }
    ctx->pc = 0x42EFF8u;
    // 0x42eff8: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x42EFF8u;
    SET_GPR_U32(ctx, 31, 0x42F000u);
    ctx->pc = 0x42EFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EFF8u;
    // 0x42effc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x42EFF8u, 0x42F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F000u;
label_42f000:
    // 0x42f000: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x42f000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_42f004:
    // 0x42f004: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x42F004u;
    SET_GPR_U32(ctx, 31, 0x42F00Cu);
    ctx->pc = 0x42F008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F004u;
    // 0x42f008: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x42F004u, 0x42F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F00Cu;
label_42f00c:
    // 0x42f00c: 0x26b03c90  addiu       $s0, $s5, 0x3C90
    ctx->pc = 0x42f00cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 15504));
    // 0x42f010: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x42f010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42f014: 0xc123e82  jal         func_48FA08
    ctx->pc = 0x42F014u;
    SET_GPR_U32(ctx, 31, 0x42F01Cu);
    ctx->pc = 0x42F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F014u;
    // 0x42f018: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA08u, 0x42F014u, 0x42F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F01Cu;
label_42f01c:
    // 0x42f01c: 0xc14b026  jal         func_52C098
    ctx->pc = 0x42F01Cu;
    SET_GPR_U32(ctx, 31, 0x42F024u);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x42F01Cu, 0x42F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F024u;
label_42f024:
    // 0x42f024: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42F024u;
    SET_GPR_U32(ctx, 31, 0x42F02Cu);
    ctx->pc = 0x42F028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F024u;
    // 0x42f028: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42F024u, 0x42F02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F02Cu;
label_42f02c:
    // 0x42f02c: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x42f02cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x42f030: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x42f030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42f034: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x42F034u;
    SET_GPR_U32(ctx, 31, 0x42F03Cu);
    ctx->pc = 0x42F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F034u;
    // 0x42f038: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x42F034u, 0x42F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F03Cu;
label_42f03c:
    // 0x42f03c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x42f03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42f040: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42f040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42f044: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x42f044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x42f048: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42F048u;
    SET_GPR_U32(ctx, 31, 0x42F050u);
    ctx->pc = 0x42F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F048u;
    // 0x42f04c: 0xa2000023  sb          $zero, 0x23($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 35), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42F048u, 0x42F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F050u;
label_42f050:
    // 0x42f050: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f054: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x42F054u;
    SET_GPR_U32(ctx, 31, 0x42F05Cu);
    ctx->pc = 0x42F058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F054u;
    // 0x42f058: 0x2484dcb8  addiu       $a0, $a0, -0x2348 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x42F054u, 0x42F05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F05Cu;
label_42f05c:
    // 0x42f05c: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x42F05Cu;
    SET_GPR_U32(ctx, 31, 0x42F064u);
    ctx->pc = 0x42F060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F05Cu;
    // 0x42f060: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x42F05Cu, 0x42F064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F064u;
label_42f064:
    // 0x42f064: 0xc15c660  jal         func_571980
    ctx->pc = 0x42F064u;
    SET_GPR_U32(ctx, 31, 0x42F06Cu);
    ctx->pc = 0x571980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571980u, 0x42F064u, 0x42F06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F06Cu;
label_42f06c:
    // 0x42f06c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f06cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f070: 0xc1bae42  jal         func_6EB908
    ctx->pc = 0x42F070u;
    SET_GPR_U32(ctx, 31, 0x42F078u);
    ctx->pc = 0x42F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F070u;
    // 0x42f074: 0x2484dcd8  addiu       $a0, $a0, -0x2328 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB908u, 0x42F070u, 0x42F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F078u;
label_42f078:
    // 0x42f078: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x42F078u;
    SET_GPR_U32(ctx, 31, 0x42F080u);
    ctx->pc = 0x42F07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F078u;
    // 0x42f07c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x42F078u, 0x42F080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F080u;
label_42f080:
    // 0x42f080: 0x3c014055  lui         $at, 0x4055
    ctx->pc = 0x42f080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16469 << 16));
    // 0x42f084: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42f084u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42f088: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x42f088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x42f08c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x42f08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x42f090: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42f090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42f094: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x42F094u;
    SET_GPR_U32(ctx, 31, 0x42F09Cu);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x42F094u, 0x42F09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F09Cu;
label_42f09c:
    // 0x42f09c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42f09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f0a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x42f0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42f0a4: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x42F0A4u;
    SET_GPR_U32(ctx, 31, 0x42F0ACu);
    ctx->pc = 0x42F0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F0A4u;
    // 0x42f0a8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x42F0A4u, 0x42F0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F0ACu;
label_42f0ac:
    // 0x42f0ac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42f0acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42f0b0: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x42F0B0u;
    SET_GPR_U32(ctx, 31, 0x42F0B8u);
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x42F0B0u, 0x42F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F0B8u;
label_42f0b8:
    // 0x42f0b8: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x42f0b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x42f0bc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42f0bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42f0c0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42f0c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42f0c4: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x42f0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x42f0c8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42f0c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42f0cc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x42f0ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x42f0d0: 0x3c01c23c  lui         $at, 0xC23C
    ctx->pc = 0x42f0d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49724 << 16));
    // 0x42f0d4: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x42f0d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x42f0d8: 0x3c01423c  lui         $at, 0x423C
    ctx->pc = 0x42f0d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16956 << 16));
    // 0x42f0dc: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x42f0dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x42f0e0: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x42F0E0u;
    SET_GPR_U32(ctx, 31, 0x42F0E8u);
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x42F0E0u, 0x42F0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F0E8u;
label_42f0e8:
    // 0x42f0e8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x42f0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x42f0ec: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x42f0ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x42f0f0: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x42F0F0u;
    {
        const bool branch_taken_0x42f0f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F0F0u;
        // 0x42f0f4: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f0f0) {
            ctx->pc = 0x42F200u;
            goto label_42f200;
        }
    }
    ctx->pc = 0x42F0F8u;
    // 0x42f0f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x42f0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x42f0fc: 0x24428410  addiu       $v0, $v0, -0x7BF0
    ctx->pc = 0x42f0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935568));
    // 0x42f100: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x42f100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x42f104: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x42f104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x42f108: 0x800008  jr          $a0
    ctx->pc = 0x42F108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x42F110u: goto label_42f110;
            case 0x42F120u: goto label_42f120;
            case 0x42F130u: goto label_42f130;
            case 0x42F140u: goto label_42f140;
            case 0x42F150u: goto label_42f150;
            case 0x42F160u: goto label_42f160;
            case 0x42F170u: goto label_42f170;
            case 0x42F194u: goto label_42f194;
            case 0x42F1B0u: goto label_42f1b0;
            case 0x42F1DCu: goto label_42f1dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F108u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x42F110u;
label_42f110:
    // 0x42f110: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42f110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42f114: 0x24628350  addiu       $v0, $v1, -0x7CB0
    ctx->pc = 0x42f114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935376));
    // 0x42f118: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x42F118u;
    {
        const bool branch_taken_0x42f118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F118u;
        // 0x42f11c: 0xdc658350  ld          $a1, -0x7CB0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 4294935376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f118) {
            ctx->pc = 0x42F1BCu;
            goto label_42f1bc;
        }
    }
    ctx->pc = 0x42F120u;
label_42f120:
    // 0x42f120: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42f120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42f124: 0x24438360  addiu       $v1, $v0, -0x7CA0
    ctx->pc = 0x42f124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935392));
    // 0x42f128: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x42F128u;
    {
        const bool branch_taken_0x42f128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F128u;
        // 0x42f12c: 0xdc448360  ld          $a0, -0x7CA0($v0) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f128) {
            ctx->pc = 0x42F1A0u;
            goto label_42f1a0;
        }
    }
    ctx->pc = 0x42F130u;
label_42f130:
    // 0x42f130: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42f130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42f134: 0x24628370  addiu       $v0, $v1, -0x7C90
    ctx->pc = 0x42f134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935408));
    // 0x42f138: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x42F138u;
    {
        const bool branch_taken_0x42f138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F138u;
        // 0x42f13c: 0xdc658370  ld          $a1, -0x7C90($v1) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 4294935408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f138) {
            ctx->pc = 0x42F1BCu;
            goto label_42f1bc;
        }
    }
    ctx->pc = 0x42F140u;
label_42f140:
    // 0x42f140: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42f140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42f144: 0x24438380  addiu       $v1, $v0, -0x7C80
    ctx->pc = 0x42f144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935424));
    // 0x42f148: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x42F148u;
    {
        const bool branch_taken_0x42f148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F148u;
        // 0x42f14c: 0xdc448380  ld          $a0, -0x7C80($v0) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 4294935424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f148) {
            ctx->pc = 0x42F1A0u;
            goto label_42f1a0;
        }
    }
    ctx->pc = 0x42F150u;
label_42f150:
    // 0x42f150: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42f150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42f154: 0x24628390  addiu       $v0, $v1, -0x7C70
    ctx->pc = 0x42f154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935440));
    // 0x42f158: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x42F158u;
    {
        const bool branch_taken_0x42f158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F158u;
        // 0x42f15c: 0xdc658390  ld          $a1, -0x7C70($v1) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 4294935440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f158) {
            ctx->pc = 0x42F1BCu;
            goto label_42f1bc;
        }
    }
    ctx->pc = 0x42F160u;
label_42f160:
    // 0x42f160: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42f160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42f164: 0x246283a0  addiu       $v0, $v1, -0x7C60
    ctx->pc = 0x42f164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935456));
    // 0x42f168: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x42F168u;
    {
        const bool branch_taken_0x42f168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F168u;
        // 0x42f16c: 0xdc6583a0  ld          $a1, -0x7C60($v1) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 4294935456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f168) {
            ctx->pc = 0x42F1BCu;
            goto label_42f1bc;
        }
    }
    ctx->pc = 0x42F170u;
label_42f170:
    // 0x42f170: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42f170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42f174: 0x244383b0  addiu       $v1, $v0, -0x7C50
    ctx->pc = 0x42f174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935472));
    // 0x42f178: 0xdc4483b0  ld          $a0, -0x7C50($v0)
    ctx->pc = 0x42f178u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x1083B0u));
    // 0x42f17c: 0x90650010  lbu         $a1, 0x10($v1)
    ctx->pc = 0x42f17cu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x1083C0u));
    // 0x42f180: 0xdc620008  ld          $v0, 0x8($v1)
    ctx->pc = 0x42f180u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x1083B8u));
    // 0x42f184: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x42f184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x42f188: 0xffa20038  sd          $v0, 0x38($sp)
    ctx->pc = 0x42f188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 2));
    // 0x42f18c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x42F18Cu;
    {
        const bool branch_taken_0x42f18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F18Cu;
        // 0x42f190: 0xa3a50040  sb          $a1, 0x40($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f18c) {
            ctx->pc = 0x42F220u;
            goto label_42f220;
        }
    }
    ctx->pc = 0x42F194u;
label_42f194:
    // 0x42f194: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42f194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42f198: 0x244383c8  addiu       $v1, $v0, -0x7C38
    ctx->pc = 0x42f198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935496));
    // 0x42f19c: 0xdc4483c8  ld          $a0, -0x7C38($v0)
    ctx->pc = 0x42f19cu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x1083C8u));
label_42f1a0:
    // 0x42f1a0: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x42f1a0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x42f1a4: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x42f1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x42f1a8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x42F1A8u;
    {
        const bool branch_taken_0x42f1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F1A8u;
        // 0x42f1ac: 0xffa50038  sd          $a1, 0x38($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f1a8) {
            ctx->pc = 0x42F220u;
            goto label_42f220;
        }
    }
    ctx->pc = 0x42F1B0u;
label_42f1b0:
    // 0x42f1b0: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42f1b4: 0x246283d8  addiu       $v0, $v1, -0x7C28
    ctx->pc = 0x42f1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935512));
    // 0x42f1b8: 0xdc6583d8  ld          $a1, -0x7C28($v1)
    ctx->pc = 0x42f1b8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x1083D8u));
label_42f1bc:
    // 0x42f1bc: 0x9046000e  lbu         $a2, 0xE($v0)
    ctx->pc = 0x42f1bcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x42f1c0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x42f1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x42f1c4: 0x9444000c  lhu         $a0, 0xC($v0)
    ctx->pc = 0x42f1c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x42f1c8: 0xffa50030  sd          $a1, 0x30($sp)
    ctx->pc = 0x42f1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 5));
    // 0x42f1cc: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x42f1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x42f1d0: 0xa7a4003c  sh          $a0, 0x3C($sp)
    ctx->pc = 0x42f1d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 60), (uint16_t)GPR_U32(ctx, 4));
    // 0x42f1d4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x42F1D4u;
    {
        const bool branch_taken_0x42f1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F1D4u;
        // 0x42f1d8: 0xa3a6003e  sb          $a2, 0x3E($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f1d4) {
            ctx->pc = 0x42F220u;
            goto label_42f220;
        }
    }
    ctx->pc = 0x42F1DCu;
label_42f1dc:
    // 0x42f1dc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42f1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42f1e0: 0x244383e8  addiu       $v1, $v0, -0x7C18
    ctx->pc = 0x42f1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935528));
    // 0x42f1e4: 0xdc4483e8  ld          $a0, -0x7C18($v0)
    ctx->pc = 0x42f1e4u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x1083E8u));
    // 0x42f1e8: 0x9465000c  lhu         $a1, 0xC($v1)
    ctx->pc = 0x42f1e8u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x1083F4u));
    // 0x42f1ec: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x42f1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x1083F0u));
    // 0x42f1f0: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x42f1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x42f1f4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x42f1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x42f1f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x42F1F8u;
    {
        const bool branch_taken_0x42f1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F1F8u;
        // 0x42f1fc: 0xa7a5003c  sh          $a1, 0x3C($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 60), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f1f8) {
            ctx->pc = 0x42F220u;
            goto label_42f220;
        }
    }
    ctx->pc = 0x42F200u;
label_42f200:
    // 0x42f200: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42f200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42f204: 0x244383f8  addiu       $v1, $v0, -0x7C08
    ctx->pc = 0x42f204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935544));
    // 0x42f208: 0xdc4483f8  ld          $a0, -0x7C08($v0)
    ctx->pc = 0x42f208u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x1083F8u));
    // 0x42f20c: 0xdc650010  ld          $a1, 0x10($v1)
    ctx->pc = 0x42f20cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x108408u));
    // 0x42f210: 0xdc620008  ld          $v0, 0x8($v1)
    ctx->pc = 0x42f210u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x108400u));
    // 0x42f214: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x42f214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x42f218: 0xffa20038  sd          $v0, 0x38($sp)
    ctx->pc = 0x42f218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 2));
    // 0x42f21c: 0xffa50040  sd          $a1, 0x40($sp)
    ctx->pc = 0x42f21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 5));
label_42f220:
    // 0x42f220: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x42f220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42f224: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42F224u;
    SET_GPR_U32(ctx, 31, 0x42F22Cu);
    ctx->pc = 0x42F228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F224u;
    // 0x42f228: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42F224u, 0x42F22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F22Cu;
label_42f22c:
    // 0x42f22c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x42f22cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x42f230: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x42f230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x42f234: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x42f234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x42f238: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x42f238u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x42f23c: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x42f23cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x42f240: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x42f240u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x42f244: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x42f244u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x42f248: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x42f248u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x42f24c: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x42f24cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x42f250: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x42f250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42f254: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x42f254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42f258: 0x3e00008  jr          $ra
    ctx->pc = 0x42F258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F258u;
        // 0x42f25c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F260u;
    // 0x42f260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42f260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42f264: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x42f264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x42f268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f26c: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x42F26Cu;
    SET_GPR_U32(ctx, 31, 0x42F274u);
    ctx->pc = 0x42F270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F26Cu;
    // 0x42f270: 0x24843cb8  addiu       $a0, $a0, 0x3CB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x42F26Cu, 0x42F274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F274u;
label_42f274:
    // 0x42f274: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x42f274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x42f278: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x42F278u;
    SET_GPR_U32(ctx, 31, 0x42F280u);
    ctx->pc = 0x42F27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F278u;
    // 0x42f27c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x42F278u, 0x42F280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F280u;
label_42f280:
    // 0x42f280: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f280u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f284: 0xc1bae58  jal         func_6EB960
    ctx->pc = 0x42F284u;
    SET_GPR_U32(ctx, 31, 0x42F28Cu);
    ctx->pc = 0x42F288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F284u;
    // 0x42f288: 0x2484dcd8  addiu       $a0, $a0, -0x2328 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB960u, 0x42F284u, 0x42F28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F28Cu;
label_42f28c:
    // 0x42f28c: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x42F28Cu;
    SET_GPR_U32(ctx, 31, 0x42F294u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x42F28Cu, 0x42F294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F294u;
label_42f294:
    // 0x42f294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42f298: 0x3e00008  jr          $ra
    ctx->pc = 0x42F298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F298u;
        // 0x42f29c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F2A0u;
    // 0x42f2a0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42f2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42f2a4: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x42f2a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x42f2a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42f2a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42f2ac: 0x24433c90  addiu       $v1, $v0, 0x3C90
    ctx->pc = 0x42f2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15504));
    // 0x42f2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42f2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42f2b4: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x42f2b4u;
    { uint32_t bits = FAST_READ32(0x943C9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42f2b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x42f2b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42f2bc: 0x0  nop
    ctx->pc = 0x42f2bcu;
    // NOP
    // 0x42f2c0: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x42F2C0u;
    {
        const bool branch_taken_0x42f2c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F2C0u;
        // 0x42f2c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f2c0) {
            ctx->pc = 0x42F2F4u;
            goto label_42f2f4;
        }
    }
    ctx->pc = 0x42F2C8u;
    // 0x42f2c8: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x42f2c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x42f2cc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42f2ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42f2d0: 0x0  nop
    ctx->pc = 0x42f2d0u;
    // NOP
    // 0x42f2d4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x42F2D4u;
    {
        const bool branch_taken_0x42f2d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F2D4u;
        // 0x42f2d8: 0xe460000c  swc1        $f0, 0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f2d4) {
            ctx->pc = 0x42F2FCu;
            goto label_42f2fc;
        }
    }
    ctx->pc = 0x42F2DCu;
    // 0x42f2dc: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x42f2dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x42f2e0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42F2E0u;
    {
        const bool branch_taken_0x42f2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42F2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F2E0u;
        // 0x42f2e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f2e0) {
            ctx->pc = 0x42F300u;
            goto label_42f300;
        }
    }
    ctx->pc = 0x42F2E8u;
    // 0x42f2e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42f2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42f2ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42F2ECu;
    {
        const bool branch_taken_0x42f2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F2ECu;
        // 0x42f2f0: 0xa0620020  sb          $v0, 0x20($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f2ec) {
            ctx->pc = 0x42F300u;
            goto label_42f300;
        }
    }
    ctx->pc = 0x42F2F4u;
label_42f2f4:
    // 0x42f2f4: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x42F2F4u;
    SET_GPR_U32(ctx, 31, 0x42F2FCu);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x42F2F4u, 0x42F2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F2FCu;
label_42f2fc:
    // 0x42f2fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42f300:
    // 0x42f300: 0x3e00008  jr          $ra
    ctx->pc = 0x42F300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F300u;
        // 0x42f304: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F308u;
    // 0x42f308: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x42f308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x42f30c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42f30cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42f310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x42f310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x42f314: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x42f314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x42f318: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42f318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x42f31c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x42f31cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x42f320: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x42f320u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x42f324: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x42f324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x42f328: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x42f328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x42f32c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x42f32cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42f330: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x42f330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42f334: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x42f334u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42f338: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x42F338u;
    SET_GPR_U32(ctx, 31, 0x42F340u);
    ctx->pc = 0x42F33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F338u;
    // 0x42f33c: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x42F338u, 0x42F340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F340u;
label_42f340:
    // 0x42f340: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x42F340u;
    SET_GPR_U32(ctx, 31, 0x42F348u);
    ctx->pc = 0x42F344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F340u;
    // 0x42f344: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x42F340u, 0x42F348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F348u;
label_42f348:
    // 0x42f348: 0x26103c90  addiu       $s0, $s0, 0x3C90
    ctx->pc = 0x42f348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15504));
    // 0x42f34c: 0xc10baec  jal         func_42EBB0
    ctx->pc = 0x42F34Cu;
    SET_GPR_U32(ctx, 31, 0x42F354u);
    ctx->pc = 0x42F350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F34Cu;
    // 0x42f350: 0xa2000021  sb          $zero, 0x21($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42EBB0u;
    goto label_42ebb0;
    ctx->pc = 0x42F354u;
label_42f354:
    // 0x42f354: 0xc10b8be  jal         func_42E2F8
    ctx->pc = 0x42F354u;
    SET_GPR_U32(ctx, 31, 0x42F35Cu);
    ctx->pc = 0x42E2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E2F8u, 0x42F354u, 0x42F35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F35Cu;
label_42f35c:
    // 0x42f35c: 0xc10b88c  jal         func_42E230
    ctx->pc = 0x42F35Cu;
    SET_GPR_U32(ctx, 31, 0x42F364u);
    ctx->pc = 0x42F360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F35Cu;
    // 0x42f360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42E230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E230u, 0x42F35Cu, 0x42F364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F364u;
label_42f364:
    // 0x42f364: 0xc10b738  jal         func_42DCE0
    ctx->pc = 0x42F364u;
    SET_GPR_U32(ctx, 31, 0x42F36Cu);
    ctx->pc = 0x42DCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42DCE0u, 0x42F364u, 0x42F36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F36Cu;
label_42f36c:
    // 0x42f36c: 0xc10b792  jal         func_42DE48
    ctx->pc = 0x42F36Cu;
    SET_GPR_U32(ctx, 31, 0x42F374u);
    ctx->pc = 0x42DE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42DE48u, 0x42F36Cu, 0x42F374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F374u;
label_42f374:
    // 0x42f374: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x42f374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42f378: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x42f378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42f37c: 0x3e00008  jr          $ra
    ctx->pc = 0x42F37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F37Cu;
        // 0x42f380: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F384u;
    // 0x42f384: 0x0  nop
    ctx->pc = 0x42f384u;
    // NOP
    // 0x42f388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42f388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42f38c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f38cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f394: 0xc15480a  jal         func_552028
    ctx->pc = 0x42F394u;
    SET_GPR_U32(ctx, 31, 0x42F39Cu);
    ctx->pc = 0x42F398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F394u;
    // 0x42f398: 0x2484dcb8  addiu       $a0, $a0, -0x2348 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x42F394u, 0x42F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F39Cu;
label_42f39c:
    // 0x42f39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42f3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x42F3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F3A0u;
        // 0x42f3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F3A8u;
    // 0x42f3a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42f3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42f3ac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42f3acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42f3b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42f3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42f3b4: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x42f3b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x42f3b8: 0x24503c90  addiu       $s0, $v0, 0x3C90
    ctx->pc = 0x42f3b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15504));
    // 0x42f3bc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x42f3bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x42f3c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f3c4: 0xc10b86a  jal         func_42E1A8
    ctx->pc = 0x42F3C4u;
    SET_GPR_U32(ctx, 31, 0x42F3CCu);
    ctx->pc = 0x42F3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F3C4u;
    // 0x42f3c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42E1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E1A8u, 0x42F3C4u, 0x42F3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F3CCu;
label_42f3cc:
    // 0x42f3cc: 0xc10ba76  jal         func_42E9D8
    ctx->pc = 0x42F3CCu;
    SET_GPR_U32(ctx, 31, 0x42F3D4u);
    ctx->pc = 0x42F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F3CCu;
    // 0x42f3d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E9D8u, 0x42F3CCu, 0x42F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F3D4u;
label_42f3d4:
    // 0x42f3d4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x42F3D4u;
    {
        const bool branch_taken_0x42f3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42f3d4) {
            ctx->pc = 0x42F44Cu;
            goto label_42f44c;
        }
    }
    ctx->pc = 0x42F3DCu;
    // 0x42f3dc: 0xc10b88c  jal         func_42E230
    ctx->pc = 0x42F3DCu;
    SET_GPR_U32(ctx, 31, 0x42F3E4u);
    ctx->pc = 0x42F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F3DCu;
    // 0x42f3e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42E230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E230u, 0x42F3DCu, 0x42F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F3E4u;
label_42f3e4:
    // 0x42f3e4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x42f3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x42f3e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x42f3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x42f3ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42F3ECu;
    {
        const bool branch_taken_0x42f3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42F3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F3ECu;
        // 0x42f3f0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f3ec) {
            ctx->pc = 0x42F408u;
            goto label_42f408;
        }
    }
    ctx->pc = 0x42F3F4u;
    // 0x42f3f4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42f3f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42f3f8: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42F3F8u;
    SET_GPR_U32(ctx, 31, 0x42F400u);
    ctx->pc = 0x42F3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F3F8u;
    // 0x42f3fc: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42F3F8u, 0x42F400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F400u;
label_42f400:
    // 0x42f400: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x42F400u;
    {
        const bool branch_taken_0x42f400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42f400) {
            ctx->pc = 0x42F44Cu;
            goto label_42f44c;
        }
    }
    ctx->pc = 0x42F408u;
label_42f408:
    // 0x42f408: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x42f408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x42f40c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x42f40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x42f410: 0x2c43000a  sltiu       $v1, $v0, 0xA
    ctx->pc = 0x42f410u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x42f414: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x42F414u;
    {
        const bool branch_taken_0x42f414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F414u;
        // 0x42f418: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f414) {
            ctx->pc = 0x42F434u;
            goto label_42f434;
        }
    }
    ctx->pc = 0x42F41Cu;
    // 0x42f41c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42f41cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42f420: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x42f420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x42f424: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42F424u;
    SET_GPR_U32(ctx, 31, 0x42F42Cu);
    ctx->pc = 0x42F428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F424u;
    // 0x42f428: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42F424u, 0x42F42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F42Cu;
label_42f42c:
    // 0x42f42c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x42F42Cu;
    {
        const bool branch_taken_0x42f42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42f42c) {
            ctx->pc = 0x42F44Cu;
            goto label_42f44c;
        }
    }
    ctx->pc = 0x42F434u;
label_42f434:
    // 0x42f434: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42F434u;
    SET_GPR_U32(ctx, 31, 0x42F43Cu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42F434u, 0x42F43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F43Cu;
label_42f43c:
    // 0x42f43c: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x42F43Cu;
    SET_GPR_U32(ctx, 31, 0x42F444u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x42F43Cu, 0x42F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F444u;
label_42f444:
    // 0x42f444: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x42F444u;
    SET_GPR_U32(ctx, 31, 0x42F44Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x42F444u, 0x42F44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F44Cu;
label_42f44c:
    // 0x42f44c: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x42F44Cu;
    SET_GPR_U32(ctx, 31, 0x42F454u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x42F44Cu, 0x42F454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F454u;
label_42f454:
    // 0x42f454: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42f454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42f458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42f45c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x42f45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42f460: 0x3e00008  jr          $ra
    ctx->pc = 0x42F460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F460u;
        // 0x42f464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F468u;
    // 0x42f468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42f468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42f46c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f470: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x42F470u;
    SET_GPR_U32(ctx, 31, 0x42F478u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x42F470u, 0x42F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F478u;
label_42f478:
    // 0x42f478: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42F478u;
    {
        const bool branch_taken_0x42f478 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42f478) {
            ctx->pc = 0x42F490u;
            goto label_42f490;
        }
    }
    ctx->pc = 0x42F480u;
    // 0x42f480: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42F480u;
    SET_GPR_U32(ctx, 31, 0x42F488u);
    ctx->pc = 0x42F484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F480u;
    // 0x42f484: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42F480u, 0x42F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F488u;
label_42f488:
    // 0x42f488: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42F488u;
    {
        const bool branch_taken_0x42f488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F488u;
        // 0x42f48c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f488) {
            ctx->pc = 0x42F49Cu;
            goto label_42f49c;
        }
    }
    ctx->pc = 0x42F490u;
label_42f490:
    // 0x42f490: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42F490u;
    SET_GPR_U32(ctx, 31, 0x42F498u);
    ctx->pc = 0x42F494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F490u;
    // 0x42f494: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42F490u, 0x42F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F498u;
label_42f498:
    // 0x42f498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42f49c:
    // 0x42f49c: 0x3e00008  jr          $ra
    ctx->pc = 0x42F49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F49Cu;
        // 0x42f4a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F4A4u;
    // 0x42f4a4: 0x0  nop
    ctx->pc = 0x42f4a4u;
    // NOP
    // 0x42f4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x42F4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F4B0u;
    // 0x42f4b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42f4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42f4b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f4b8: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x42F4B8u;
    SET_GPR_U32(ctx, 31, 0x42F4C0u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x42F4B8u, 0x42F4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F4C0u;
label_42f4c0:
    // 0x42f4c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42F4C0u;
    {
        const bool branch_taken_0x42f4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F4C0u;
        // 0x42f4c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f4c0) {
            ctx->pc = 0x42F4D4u;
            goto label_42f4d4;
        }
    }
    ctx->pc = 0x42F4C8u;
    // 0x42f4c8: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x42F4C8u;
    SET_GPR_U32(ctx, 31, 0x42F4D0u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x42F4C8u, 0x42F4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F4D0u;
label_42f4d0:
    // 0x42f4d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42f4d4:
    // 0x42f4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x42F4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F4D4u;
        // 0x42f4d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F4DCu;
    // 0x42f4dc: 0x0  nop
    ctx->pc = 0x42f4dcu;
    // NOP
    // 0x42f4e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42f4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42f4e4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42f4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42f4e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42f4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42f4ec: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x42f4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x42f4f0: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x42f4f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x42f4f4: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42f4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42f4f8: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f4fc: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42f4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42f500: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x42f500u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x42f504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f508: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x42f508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x42f50c: 0x24a5ed28  addiu       $a1, $a1, -0x12D8
    ctx->pc = 0x42f50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962472));
    // 0x42f510: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x42F510u;
    SET_GPR_U32(ctx, 31, 0x42F518u);
    ctx->pc = 0x42F514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F510u;
    // 0x42f514: 0x24c6ed68  addiu       $a2, $a2, -0x1298 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x42F510u, 0x42F518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F518u;
label_42f518:
    // 0x42f518: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f51c: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42f51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42f520: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42f520u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42f524: 0x2484ed88  addiu       $a0, $a0, -0x1278
    ctx->pc = 0x42f524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962568));
    // 0x42f528: 0x24a5f260  addiu       $a1, $a1, -0xDA0
    ctx->pc = 0x42f528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963808));
    // 0x42f52c: 0xc1060e2  jal         func_418388
    ctx->pc = 0x42F52Cu;
    SET_GPR_U32(ctx, 31, 0x42F534u);
    ctx->pc = 0x42F530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F52Cu;
    // 0x42f530: 0x24c6f2a0  addiu       $a2, $a2, -0xD60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x42F52Cu, 0x42F534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F534u;
label_42f534:
    // 0x42f534: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f534u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f538: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42f538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42f53c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42f53cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42f540: 0x2484f308  addiu       $a0, $a0, -0xCF8
    ctx->pc = 0x42f540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963976));
    // 0x42f544: 0x24a5f388  addiu       $a1, $a1, -0xC78
    ctx->pc = 0x42f544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964104));
    // 0x42f548: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42F548u;
    SET_GPR_U32(ctx, 31, 0x42F550u);
    ctx->pc = 0x42F54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F548u;
    // 0x42f54c: 0x24c6f3a8  addiu       $a2, $a2, -0xC58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42F548u, 0x42F550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F550u;
label_42f550:
    // 0x42f550: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f554: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42f554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42f558: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42f558u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42f55c: 0x2484f468  addiu       $a0, $a0, -0xB98
    ctx->pc = 0x42f55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964328));
    // 0x42f560: 0x24a5f4a8  addiu       $a1, $a1, -0xB58
    ctx->pc = 0x42f560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964392));
    // 0x42f564: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x42F564u;
    SET_GPR_U32(ctx, 31, 0x42F56Cu);
    ctx->pc = 0x42F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F564u;
    // 0x42f568: 0x24c6f4b0  addiu       $a2, $a2, -0xB50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x42F564u, 0x42F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F56Cu;
label_42f56c:
    // 0x42f56c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x42f56cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42f570: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x42f570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42f574: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x42f574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42f578: 0xc105802  jal         func_416008
    ctx->pc = 0x42F578u;
    SET_GPR_U32(ctx, 31, 0x42F580u);
    ctx->pc = 0x42F57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F578u;
    // 0x42f57c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x42F578u, 0x42F580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F580u;
label_42f580:
    // 0x42f580: 0xc105884  jal         func_416210
    ctx->pc = 0x42F580u;
    SET_GPR_U32(ctx, 31, 0x42F588u);
    ctx->pc = 0x42F584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F580u;
    // 0x42f584: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x42F580u, 0x42F588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F588u;
label_42f588:
    // 0x42f588: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x42f588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x42f58c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42f58cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42f590: 0xc105898  jal         func_416260
    ctx->pc = 0x42F590u;
    SET_GPR_U32(ctx, 31, 0x42F598u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x42F590u, 0x42F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F598u;
label_42f598:
    // 0x42f598: 0xc10588c  jal         func_416230
    ctx->pc = 0x42F598u;
    SET_GPR_U32(ctx, 31, 0x42F5A0u);
    ctx->pc = 0x42F59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F598u;
    // 0x42f59c: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416230u, 0x42F598u, 0x42F5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F5A0u;
label_42f5a0:
    // 0x42f5a0: 0xc105890  jal         func_416240
    ctx->pc = 0x42F5A0u;
    SET_GPR_U32(ctx, 31, 0x42F5A8u);
    ctx->pc = 0x42F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F5A0u;
    // 0x42f5a4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x42F5A0u, 0x42F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F5A8u;
label_42f5a8:
    // 0x42f5a8: 0xc105894  jal         func_416250
    ctx->pc = 0x42F5A8u;
    SET_GPR_U32(ctx, 31, 0x42F5B0u);
    ctx->pc = 0x42F5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F5A8u;
    // 0x42f5ac: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x42F5A8u, 0x42F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F5B0u;
label_42f5b0:
    // 0x42f5b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42f5b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42f5b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42f5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x42F5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F5B8u;
        // 0x42f5bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F5C0u;
    // 0x42f5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x42F5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F5C8u;
    // 0x42f5c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x42f5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x42f5cc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x42f5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x42f5d0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x42f5d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x42f5d4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x42f5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x42f5d8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42f5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42f5dc: 0x2442a288  addiu       $v0, $v0, -0x5D78
    ctx->pc = 0x42f5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943368));
    // 0x42f5e0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x42f5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x42f5e4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x42f5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x42f5e8: 0x3e00008  jr          $ra
    ctx->pc = 0x42F5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F5E8u;
        // 0x42f5ec: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F5F0u;
    // 0x42f5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42f5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42f5f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f5f8: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x42F5F8u;
    SET_GPR_U32(ctx, 31, 0x42F600u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x42F5F8u, 0x42F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F600u;
label_42f600:
    // 0x42f600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42f604: 0x3e00008  jr          $ra
    ctx->pc = 0x42F604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F604u;
        // 0x42f608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F60Cu;
    // 0x42f60c: 0x0  nop
    ctx->pc = 0x42f60cu;
    // NOP
}
