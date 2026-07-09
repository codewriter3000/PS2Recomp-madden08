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

// Function: sub_00492D70
// Address: 0x492d70 - 0x492f68
void sub_00492D70_0x492d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00492D70_0x492d70");
#endif

    switch (ctx->pc) {
        case 0x492dc4u: goto label_492dc4;
        case 0x492dd0u: goto label_492dd0;
        case 0x492de8u: goto label_492de8;
        case 0x492dfcu: goto label_492dfc;
        case 0x492e04u: goto label_492e04;
        case 0x492e28u: goto label_492e28;
        case 0x492e54u: goto label_492e54;
        case 0x492e74u: goto label_492e74;
        case 0x492e88u: goto label_492e88;
        case 0x492ef8u: goto label_492ef8;
        case 0x492f08u: goto label_492f08;
        default: break;
    }

    ctx->pc = 0x492d70u;

    // 0x492d70: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x492d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x492d74: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x492d74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x492d78: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x492d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    // 0x492d7c: 0xafa500a4  sw          $a1, 0xA4($sp)
    ctx->pc = 0x492d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 5));
    // 0x492d80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x492d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492d84: 0xafa600a8  sw          $a2, 0xA8($sp)
    ctx->pc = 0x492d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 6));
    // 0x492d88: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x492d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x492d8c: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x492d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x492d90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x492d90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492d94: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x492d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x492d98: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x492d98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492d9c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x492d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x492da0: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x492da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x492da4: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x492da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x492da8: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x492da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x492dac: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x492dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x492db0: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x492db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x492db4: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x492db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x492db8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x492db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x492dbc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x492DBCu;
    SET_GPR_U32(ctx, 31, 0x492DC4u);
    ctx->pc = 0x492DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492DBCu;
    // 0x492dc0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x492DBCu, 0x492DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492DC4u;
label_492dc4:
    // 0x492dc4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x492dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x492dc8: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x492dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x492dcc: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x492dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_492dd0:
    // 0x492dd0: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x492dd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x492dd4: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x492DD4u;
    {
        const bool branch_taken_0x492dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x492DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492DD4u;
        // 0x492dd8: 0xafa300b0  sw          $v1, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492dd4) {
            ctx->pc = 0x492F1Cu;
            goto label_492f1c;
        }
    }
    ctx->pc = 0x492DDCu;
    // 0x492ddc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x492ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492de0: 0xc165af2  jal         func_596BC8
    ctx->pc = 0x492DE0u;
    SET_GPR_U32(ctx, 31, 0x492DE8u);
    ctx->pc = 0x492DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492DE0u;
    // 0x492de4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596BC8u, 0x492DE0u, 0x492DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492DE8u;
label_492de8:
    // 0x492de8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x492de8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492dec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x492decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x492df0: 0x158042  srl         $s0, $s5, 1
    ctx->pc = 0x492df0u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 21), 1));
    // 0x492df4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x492DF4u;
    SET_GPR_U32(ctx, 31, 0x492DFCu);
    ctx->pc = 0x492DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492DF4u;
    // 0x492df8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x492DF4u, 0x492DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492DFCu;
label_492dfc:
    // 0x492dfc: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x492DFCu;
    SET_GPR_U32(ctx, 31, 0x492E04u);
    ctx->pc = 0x492E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492DFCu;
    // 0x492e00: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x492DFCu, 0x492E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492E04u;
label_492e04:
    // 0x492e04: 0x12a00045  beqz        $s5, . + 4 + (0x45 << 2)
    ctx->pc = 0x492E04u;
    {
        const bool branch_taken_0x492e04 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x492E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492E04u;
        // 0x492e08: 0x2d08021  addu        $s0, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492e04) {
            ctx->pc = 0x492F1Cu;
            goto label_492f1c;
        }
    }
    ctx->pc = 0x492E0Cu;
    // 0x492e0c: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x492e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x492e10: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x492e10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x492e14: 0x14f100  sll         $fp, $s4, 4
    ctx->pc = 0x492e14u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x492e18: 0xafb000ac  sw          $s0, 0xAC($sp)
    ctx->pc = 0x492e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 16));
    // 0x492e1c: 0xa69821  addu        $s3, $a1, $a2
    ctx->pc = 0x492e1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x492e20: 0x2ee20028  sltiu       $v0, $s7, 0x28
    ctx->pc = 0x492e20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x492e24: 0x0  nop
    ctx->pc = 0x492e24u;
    // NOP
label_492e28:
    // 0x492e28: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x492E28u;
    {
        const bool branch_taken_0x492e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x492e28) {
            ctx->pc = 0x492E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x492E28u;
            // 0x492e2c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x492F10u;
            goto label_492f10;
        }
    }
    ctx->pc = 0x492E30u;
    // 0x492e30: 0x12560036  beq         $s2, $s6, . + 4 + (0x36 << 2)
    ctx->pc = 0x492E30u;
    {
        const bool branch_taken_0x492e30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        ctx->pc = 0x492E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492E30u;
        // 0x492e34: 0x8fa800ac  lw          $t0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492e30) {
            ctx->pc = 0x492F0Cu;
            goto label_492f0c;
        }
    }
    ctx->pc = 0x492E38u;
    // 0x492e38: 0x12480034  beq         $s2, $t0, . + 4 + (0x34 << 2)
    ctx->pc = 0x492E38u;
    {
        const bool branch_taken_0x492e38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 8));
        ctx->pc = 0x492E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492E38u;
        // 0x492e3c: 0x121042  srl         $v0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492e38) {
            ctx->pc = 0x492F0Cu;
            goto label_492f0c;
        }
    }
    ctx->pc = 0x492E40u;
    // 0x492e40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x492e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x492e44: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x492E44u;
    {
        const bool branch_taken_0x492e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x492E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492E44u;
        // 0x492e48: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492e44) {
            ctx->pc = 0x492F0Cu;
            goto label_492f0c;
        }
    }
    ctx->pc = 0x492E4Cu;
    // 0x492e4c: 0xc165afc  jal         func_596BF0
    ctx->pc = 0x492E4Cu;
    SET_GPR_U32(ctx, 31, 0x492E54u);
    ctx->pc = 0x492E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492E4Cu;
    // 0x492e50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596BF0u, 0x492E4Cu, 0x492E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492E54u;
label_492e54:
    // 0x492e54: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x492e54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x492e58: 0x8fa900b4  lw          $t1, 0xB4($sp)
    ctx->pc = 0x492e58u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x492e5c: 0x3be2821  addu        $a1, $sp, $fp
    ctx->pc = 0x492e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 30)));
    // 0x492e60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x492e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492e64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x492e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492e68: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x492e68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x492e6c: 0xc124b0e  jal         func_492C38
    ctx->pc = 0x492E6Cu;
    SET_GPR_U32(ctx, 31, 0x492E74u);
    ctx->pc = 0x492E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492E6Cu;
    // 0x492e70: 0xafa900b4  sw          $t1, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492C38u, 0x492E6Cu, 0x492E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492E74u;
label_492e74:
    // 0x492e74: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x492e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x492e78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x492e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492e7c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x492e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x492e80: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x492E80u;
    SET_GPR_U32(ctx, 31, 0x492E88u);
    ctx->pc = 0x492E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492E80u;
    // 0x492e84: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x492E80u, 0x492E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492E88u;
label_492e88:
    // 0x492e88: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x492e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x492e8c: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x492e8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x492e90: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x492e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x492e94: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x492e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x492e98: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x492e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x492e9c: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x492e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x492ea0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x492ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x492ea4: 0xb3a3008b  sdl         $v1, 0x8B($sp)
    ctx->pc = 0x492ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x492ea8: 0xb7a30084  sdr         $v1, 0x84($sp)
    ctx->pc = 0x492ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x492eac: 0xafa5008c  sw          $a1, 0x8C($sp)
    ctx->pc = 0x492eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 5));
    // 0x492eb0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x492eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x492eb4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x492eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x492eb8: 0xafb10094  sw          $s1, 0x94($sp)
    ctx->pc = 0x492eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 17));
    // 0x492ebc: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x492ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x492ec0: 0x6ba90087  ldl         $t1, 0x87($sp)
    ctx->pc = 0x492ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x492ec4: 0x6fa90080  ldr         $t1, 0x80($sp)
    ctx->pc = 0x492ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x492ec8: 0x6ba2008f  ldl         $v0, 0x8F($sp)
    ctx->pc = 0x492ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 143); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x492ecc: 0x6fa20088  ldr         $v0, 0x88($sp)
    ctx->pc = 0x492eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 136); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x492ed0: 0x6ba30097  ldl         $v1, 0x97($sp)
    ctx->pc = 0x492ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x492ed4: 0x6fa30090  ldr         $v1, 0x90($sp)
    ctx->pc = 0x492ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x492ed8: 0xb3a90067  sdl         $t1, 0x67($sp)
    ctx->pc = 0x492ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x492edc: 0xb7a90060  sdr         $t1, 0x60($sp)
    ctx->pc = 0x492edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x492ee0: 0xb3a2006f  sdl         $v0, 0x6F($sp)
    ctx->pc = 0x492ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 111); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x492ee4: 0xb7a20068  sdr         $v0, 0x68($sp)
    ctx->pc = 0x492ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 104); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x492ee8: 0xb3a30077  sdl         $v1, 0x77($sp)
    ctx->pc = 0x492ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x492eec: 0xb7a30070  sdr         $v1, 0x70($sp)
    ctx->pc = 0x492eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x492ef0: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x492EF0u;
    SET_GPR_U32(ctx, 31, 0x492EF8u);
    ctx->pc = 0x492EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492EF0u;
    // 0x492ef4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x492EF0u, 0x492EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492EF8u;
label_492ef8:
    // 0x492ef8: 0xae740000  sw          $s4, 0x0($s3)
    ctx->pc = 0x492ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 20));
    // 0x492efc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x492efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492f00: 0xc124b44  jal         func_492D10
    ctx->pc = 0x492F00u;
    SET_GPR_U32(ctx, 31, 0x492F08u);
    ctx->pc = 0x492F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492F00u;
    // 0x492f04: 0xae62fffc  sw          $v0, -0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294967292), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492D10u, 0x492F00u, 0x492F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492F08u;
label_492f08:
    // 0x492f08: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x492f08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_492f0c:
    // 0x492f0c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x492f0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_492f10:
    // 0x492f10: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x492f10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x492f14: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x492F14u;
    {
        const bool branch_taken_0x492f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x492F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492F14u;
        // 0x492f18: 0x2ee20028  sltiu       $v0, $s7, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x492f14) {
            ctx->pc = 0x492E28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_492e28;
        }
    }
    ctx->pc = 0x492F1Cu;
label_492f1c:
    // 0x492f1c: 0x8fb400b0  lw          $s4, 0xB0($sp)
    ctx->pc = 0x492f1cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x492f20: 0x2e820006  sltiu       $v0, $s4, 0x6
    ctx->pc = 0x492f20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x492f24: 0x1440ffaa  bnez        $v0, . + 4 + (-0x56 << 2)
    ctx->pc = 0x492F24u;
    {
        const bool branch_taken_0x492f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x492F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492F24u;
        // 0x492f28: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492f24) {
            ctx->pc = 0x492DD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_492dd0;
        }
    }
    ctx->pc = 0x492F2Cu;
    // 0x492f2c: 0x8fa900a0  lw          $t1, 0xA0($sp)
    ctx->pc = 0x492f2cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x492f30: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x492f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x492f34: 0xad370000  sw          $s7, 0x0($t1)
    ctx->pc = 0x492f34u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 23));
    // 0x492f38: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x492f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x492f3c: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x492f3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x492f40: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x492f40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x492f44: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x492f44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x492f48: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x492f48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x492f4c: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x492f4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x492f50: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x492f50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x492f54: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x492f54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x492f58: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x492f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x492f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x492F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x492F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492F5Cu;
        // 0x492f60: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x492F64u;
    // 0x492f64: 0x0  nop
    ctx->pc = 0x492f64u;
    // NOP
}
