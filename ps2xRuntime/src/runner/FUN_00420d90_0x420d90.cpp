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

// Function: FUN_00420d90
// Address: 0x420d90 - 0x420f34
void FUN_00420d90_0x420d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00420d90_0x420d90");
#endif

    switch (ctx->pc) {
        case 0x420db8u: goto label_420db8;
        case 0x420dc0u: goto label_420dc0;
        case 0x420dc8u: goto label_420dc8;
        case 0x420ddcu: goto label_420ddc;
        case 0x420e14u: goto label_420e14;
        case 0x420e1cu: goto label_420e1c;
        case 0x420e28u: goto label_420e28;
        case 0x420e30u: goto label_420e30;
        case 0x420e44u: goto label_420e44;
        case 0x420e50u: goto label_420e50;
        case 0x420e58u: goto label_420e58;
        case 0x420e88u: goto label_420e88;
        case 0x420ea0u: goto label_420ea0;
        case 0x420eb4u: goto label_420eb4;
        case 0x420ebcu: goto label_420ebc;
        case 0x420ed0u: goto label_420ed0;
        case 0x420edcu: goto label_420edc;
        case 0x420ee4u: goto label_420ee4;
        case 0x420eecu: goto label_420eec;
        case 0x420ef4u: goto label_420ef4;
        case 0x420efcu: goto label_420efc;
        case 0x420f04u: goto label_420f04;
        case 0x420f14u: goto label_420f14;
        default: break;
    }

    ctx->pc = 0x420d90u;

    // 0x420d90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x420d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x420d94: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x420d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x420d98: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x420d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x420d9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x420d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420da0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x420da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x420da4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x420da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x420da8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x420da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x420dac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x420dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420db0: 0xc107f24  jal         func_41FC90
    ctx->pc = 0x420DB0u;
    SET_GPR_U32(ctx, 31, 0x420DB8u);
    ctx->pc = 0x420DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420DB0u;
    // 0x420db4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41FC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41FC90u, 0x420DB0u, 0x420DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420DB8u;
label_420db8:
    // 0x420db8: 0xc108052  jal         func_420148
    ctx->pc = 0x420DB8u;
    SET_GPR_U32(ctx, 31, 0x420DC0u);
    ctx->pc = 0x420DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420DB8u;
    // 0x420dbc: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x420148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x420148u, 0x420DB8u, 0x420DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420DC0u;
label_420dc0:
    // 0x420dc0: 0x3c130042  lui         $s3, 0x42
    ctx->pc = 0x420dc0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)66 << 16));
    // 0x420dc4: 0x3c140042  lui         $s4, 0x42
    ctx->pc = 0x420dc4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)66 << 16));
label_420dc8:
    // 0x420dc8: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x420dc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x420dcc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x420DCCu;
    {
        const bool branch_taken_0x420dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x420DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420DCCu;
        // 0x420dd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420dcc) {
            ctx->pc = 0x420DECu;
            goto label_420dec;
        }
    }
    ctx->pc = 0x420DD4u;
    // 0x420dd4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x420DD4u;
    SET_GPR_U32(ctx, 31, 0x420DDCu);
    ctx->pc = 0x420DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420DD4u;
    // 0x420dd8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x420DD4u, 0x420DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420DDCu;
label_420ddc:
    // 0x420ddc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x420ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420de0: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x420de0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x420de4: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x420DE4u;
    {
        const bool branch_taken_0x420de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420de4) {
            ctx->pc = 0x420DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420DE4u;
            // 0x420de8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_420dc8;
        }
    }
    ctx->pc = 0x420DECu;
label_420dec:
    // 0x420dec: 0xae503938  sw          $s0, 0x3938($s2)
    ctx->pc = 0x420decu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 14648), GPR_U32(ctx, 16));
    // 0x420df0: 0x26433938  addiu       $v1, $s2, 0x3938
    ctx->pc = 0x420df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 14648));
    // 0x420df4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x420df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x420df8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x420DF8u;
    {
        const bool branch_taken_0x420df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420df8) {
            ctx->pc = 0x420E14u;
            goto label_420e14;
        }
    }
    ctx->pc = 0x420E00u;
    // 0x420e00: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x420e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x420e04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x420E04u;
    {
        const bool branch_taken_0x420e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420e04) {
            ctx->pc = 0x420E14u;
            goto label_420e14;
        }
    }
    ctx->pc = 0x420E0Cu;
    // 0x420e0c: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x420E0Cu;
    SET_GPR_U32(ctx, 31, 0x420E14u);
    ctx->pc = 0x420E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E0Cu;
    // 0x420e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x420E0Cu, 0x420E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E14u;
label_420e14:
    // 0x420e14: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x420E14u;
    SET_GPR_U32(ctx, 31, 0x420E1Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x420E14u, 0x420E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E1Cu;
label_420e1c:
    // 0x420e1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x420e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420e20: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x420E20u;
    SET_GPR_U32(ctx, 31, 0x420E28u);
    ctx->pc = 0x420E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E20u;
    // 0x420e24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x420E20u, 0x420E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E28u;
label_420e28:
    // 0x420e28: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x420E28u;
    SET_GPR_U32(ctx, 31, 0x420E30u);
    ctx->pc = 0x420E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E28u;
    // 0x420e2c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x420E28u, 0x420E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E30u;
label_420e30:
    // 0x420e30: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x420e30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x420e34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x420e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420e38: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x420e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x420e3c: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x420E3Cu;
    SET_GPR_U32(ctx, 31, 0x420E44u);
    ctx->pc = 0x420E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E3Cu;
    // 0x420e40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x420E3Cu, 0x420E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E44u;
label_420e44:
    // 0x420e44: 0x26423938  addiu       $v0, $s2, 0x3938
    ctx->pc = 0x420e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14648));
    // 0x420e48: 0xa040001e  sb          $zero, 0x1E($v0)
    ctx->pc = 0x420e48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x420e4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x420e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_420e50:
    // 0x420e50: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x420E50u;
    SET_GPR_U32(ctx, 31, 0x420E58u);
    ctx->pc = 0x420E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E50u;
    // 0x420e54: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x420E50u, 0x420E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E58u;
label_420e58:
    // 0x420e58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x420e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420e5c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x420e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x420e60: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x420e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x420e64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x420e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x420e68: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x420E68u;
    {
        const bool branch_taken_0x420e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x420e68) {
            ctx->pc = 0x420E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420E68u;
            // 0x420e6c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420E8Cu;
            goto label_420e8c;
        }
    }
    ctx->pc = 0x420E70u;
    // 0x420e70: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x420e70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x420e74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x420E74u;
    {
        const bool branch_taken_0x420e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x420E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420E74u;
        // 0x420e78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420e74) {
            ctx->pc = 0x420E88u;
            goto label_420e88;
        }
    }
    ctx->pc = 0x420E7Cu;
    // 0x420e7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x420e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420e80: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x420E80u;
    SET_GPR_U32(ctx, 31, 0x420E88u);
    ctx->pc = 0x420E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E80u;
    // 0x420e84: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x420E80u, 0x420E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E88u;
label_420e88:
    // 0x420e88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x420e88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_420e8c:
    // 0x420e8c: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x420e8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x420e90: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x420E90u;
    {
        const bool branch_taken_0x420e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x420E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420E90u;
        // 0x420e94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420e90) {
            ctx->pc = 0x420E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_420e50;
        }
    }
    ctx->pc = 0x420E98u;
    // 0x420e98: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x420E98u;
    SET_GPR_U32(ctx, 31, 0x420EA0u);
    ctx->pc = 0x420E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E98u;
    // 0x420e9c: 0x26503938  addiu       $s0, $s2, 0x3938 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x420E98u, 0x420EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EA0u;
label_420ea0:
    // 0x420ea0: 0x92453938  lbu         $a1, 0x3938($s2)
    ctx->pc = 0x420ea0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14648)));
    // 0x420ea4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x420ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420ea8: 0xa200001f  sb          $zero, 0x1F($s0)
    ctx->pc = 0x420ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x420eac: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x420EACu;
    SET_GPR_U32(ctx, 31, 0x420EB4u);
    ctx->pc = 0x420EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420EACu;
    // 0x420eb0: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x420EACu, 0x420EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EB4u;
label_420eb4:
    // 0x420eb4: 0xc105bf2  jal         func_416FC8
    ctx->pc = 0x420EB4u;
    SET_GPR_U32(ctx, 31, 0x420EBCu);
    ctx->pc = 0x416FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FC8u, 0x420EB4u, 0x420EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EBCu;
label_420ebc:
    // 0x420ebc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x420ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x420ec0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x420ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x420ec4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x420ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x420ec8: 0xc10f5b6  jal         func_43D6D8
    ctx->pc = 0x420EC8u;
    SET_GPR_U32(ctx, 31, 0x420ED0u);
    ctx->pc = 0x420ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420EC8u;
    // 0x420ecc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6D8u, 0x420EC8u, 0x420ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420ED0u;
label_420ed0:
    // 0x420ed0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x420ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x420ed4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x420ED4u;
    SET_GPR_U32(ctx, 31, 0x420EDCu);
    ctx->pc = 0x420ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420ED4u;
    // 0x420ed8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x420ED4u, 0x420EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EDCu;
label_420edc:
    // 0x420edc: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x420EDCu;
    SET_GPR_U32(ctx, 31, 0x420EE4u);
    ctx->pc = 0x420EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420EDCu;
    // 0x420ee0: 0x2664f688  addiu       $a0, $s3, -0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294964872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x420EDCu, 0x420EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EE4u;
label_420ee4:
    // 0x420ee4: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x420EE4u;
    SET_GPR_U32(ctx, 31, 0x420EECu);
    ctx->pc = 0x420EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420EE4u;
    // 0x420ee8: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x420EE4u, 0x420EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EECu;
label_420eec:
    // 0x420eec: 0xc15c660  jal         func_571980
    ctx->pc = 0x420EECu;
    SET_GPR_U32(ctx, 31, 0x420EF4u);
    ctx->pc = 0x571980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571980u, 0x420EECu, 0x420EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EF4u;
label_420ef4:
    // 0x420ef4: 0xc1bae42  jal         func_6EB908
    ctx->pc = 0x420EF4u;
    SET_GPR_U32(ctx, 31, 0x420EFCu);
    ctx->pc = 0x420EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420EF4u;
    // 0x420ef8: 0x2684fb60  addiu       $a0, $s4, -0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB908u, 0x420EF4u, 0x420EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EFCu;
label_420efc:
    // 0x420efc: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x420EFCu;
    SET_GPR_U32(ctx, 31, 0x420F04u);
    ctx->pc = 0x420F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420EFCu;
    // 0x420f00: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x420EFCu, 0x420F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F04u;
label_420f04:
    // 0x420f04: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x420f04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x420f08: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x420f08u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x420f0c: 0xc18bed8  jal         func_62FB60
    ctx->pc = 0x420F0Cu;
    SET_GPR_U32(ctx, 31, 0x420F14u);
    ctx->pc = 0x420F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420F0Cu;
    // 0x420f10: 0xa2000028  sb          $zero, 0x28($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FB60u, 0x420F0Cu, 0x420F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F14u;
label_420f14:
    // 0x420f14: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x420f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x420f18: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x420f18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x420f1c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x420f1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x420f20: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x420f20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x420f24: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x420f24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x420f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x420f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x420f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x420F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420F2Cu;
        // 0x420f30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x420F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420F34u;
}
