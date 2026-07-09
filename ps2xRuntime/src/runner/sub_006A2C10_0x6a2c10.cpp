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

// Function: sub_006A2C10
// Address: 0x6a2c10 - 0x6a2d18
void sub_006A2C10_0x6a2c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A2C10_0x6a2c10");
#endif

    switch (ctx->pc) {
        case 0x6a2c2cu: goto label_6a2c2c;
        case 0x6a2c44u: goto label_6a2c44;
        case 0x6a2c4cu: goto label_6a2c4c;
        case 0x6a2c54u: goto label_6a2c54;
        case 0x6a2c5cu: goto label_6a2c5c;
        case 0x6a2c84u: goto label_6a2c84;
        case 0x6a2ca4u: goto label_6a2ca4;
        case 0x6a2cb4u: goto label_6a2cb4;
        case 0x6a2cc4u: goto label_6a2cc4;
        case 0x6a2cd4u: goto label_6a2cd4;
        case 0x6a2ce4u: goto label_6a2ce4;
        default: break;
    }

    ctx->pc = 0x6a2c10u;

    // 0x6a2c10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a2c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a2c14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a2c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a2c18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a2c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a2c1c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6a2c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6a2c20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2c24: 0xc1a8e12  jal         func_6A3848
    ctx->pc = 0x6A2C24u;
    SET_GPR_U32(ctx, 31, 0x6A2C2Cu);
    ctx->pc = 0x6A3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3848u, 0x6A2C24u, 0x6A2C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2C2Cu;
label_6a2c2c:
    // 0x6a2c2c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6a2c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6a2c30: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6a2c30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6a2c34: 0x10430031  beq         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x6A2C34u;
    {
        const bool branch_taken_0x6a2c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6A2C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2C34u;
        // 0x6a2c38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2c34) {
            ctx->pc = 0x6A2CFCu;
            goto label_6a2cfc;
        }
    }
    ctx->pc = 0x6A2C3Cu;
    // 0x6a2c3c: 0xc1a8e12  jal         func_6A3848
    ctx->pc = 0x6A2C3Cu;
    SET_GPR_U32(ctx, 31, 0x6A2C44u);
    ctx->pc = 0x6A3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3848u, 0x6A2C3Cu, 0x6A2C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2C44u;
label_6a2c44:
    // 0x6a2c44: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6A2C44u;
    SET_GPR_U32(ctx, 31, 0x6A2C4Cu);
    ctx->pc = 0x6A2C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2C44u;
    // 0x6a2c48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6A2C44u, 0x6A2C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2C4Cu;
label_6a2c4c:
    // 0x6a2c4c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x6A2C4Cu;
    SET_GPR_U32(ctx, 31, 0x6A2C54u);
    ctx->pc = 0x6A2C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2C4Cu;
    // 0x6a2c50: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x6A2C4Cu, 0x6A2C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2C54u;
label_6a2c54:
    // 0x6a2c54: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A2C54u;
    SET_GPR_U32(ctx, 31, 0x6A2C5Cu);
    ctx->pc = 0x6A2C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2C54u;
    // 0x6a2c58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A2C54u, 0x6A2C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2C5Cu;
label_6a2c5c:
    // 0x6a2c5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6a2c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2c60: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6a2c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6a2c64: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6A2C64u;
    {
        const bool branch_taken_0x6a2c64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A2C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2C64u;
        // 0x6a2c68: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2c64) {
            ctx->pc = 0x6A2CF8u;
            goto label_6a2cf8;
        }
    }
    ctx->pc = 0x6A2C6Cu;
    // 0x6a2c6c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2C6Cu;
    {
        const bool branch_taken_0x6a2c6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A2C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2C6Cu;
        // 0x6a2c70: 0x2a020004  slti        $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2c6c) {
            ctx->pc = 0x6A2C7Cu;
            goto label_6a2c7c;
        }
    }
    ctx->pc = 0x6A2C74u;
    // 0x6a2c74: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A2C74u;
    {
        const bool branch_taken_0x6a2c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A2C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2C74u;
        // 0x6a2c78: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2c74) {
            ctx->pc = 0x6A2C94u;
            goto label_6a2c94;
        }
    }
    ctx->pc = 0x6A2C7Cu;
label_6a2c7c:
    // 0x6a2c7c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x6A2C7Cu;
    SET_GPR_U32(ctx, 31, 0x6A2C84u);
    ctx->pc = 0x6A2C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2C7Cu;
    // 0x6a2c80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x6A2C7Cu, 0x6A2C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2C84u;
label_6a2c84:
    // 0x6a2c84: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x6a2c84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x6a2c88: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6A2C88u;
    {
        const bool branch_taken_0x6a2c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A2C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2C88u;
        // 0x6a2c8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2c88) {
            ctx->pc = 0x6A2CFCu;
            goto label_6a2cfc;
        }
    }
    ctx->pc = 0x6A2C90u;
    // 0x6a2c90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6a2c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6a2c94:
    // 0x6a2c94: 0x12220019  beq         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6A2C94u;
    {
        const bool branch_taken_0x6a2c94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A2C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2C94u;
        // 0x6a2c98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2c94) {
            ctx->pc = 0x6A2CFCu;
            goto label_6a2cfc;
        }
    }
    ctx->pc = 0x6A2C9Cu;
    // 0x6a2c9c: 0xc155fb0  jal         func_557EC0
    ctx->pc = 0x6A2C9Cu;
    SET_GPR_U32(ctx, 31, 0x6A2CA4u);
    ctx->pc = 0x557EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557EC0u, 0x6A2C9Cu, 0x6A2CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2CA4u;
label_6a2ca4:
    // 0x6a2ca4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6A2CA4u;
    {
        const bool branch_taken_0x6a2ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2CA4u;
        // 0x6a2ca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2ca4) {
            ctx->pc = 0x6A2CFCu;
            goto label_6a2cfc;
        }
    }
    ctx->pc = 0x6A2CACu;
    // 0x6a2cac: 0xc155f5c  jal         func_557D70
    ctx->pc = 0x6A2CACu;
    SET_GPR_U32(ctx, 31, 0x6A2CB4u);
    ctx->pc = 0x557D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D70u, 0x6A2CACu, 0x6A2CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2CB4u;
label_6a2cb4:
    // 0x6a2cb4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A2CB4u;
    {
        const bool branch_taken_0x6a2cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2CB4u;
        // 0x6a2cb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2cb4) {
            ctx->pc = 0x6A2CFCu;
            goto label_6a2cfc;
        }
    }
    ctx->pc = 0x6A2CBCu;
    // 0x6a2cbc: 0xc155fb4  jal         func_557ED0
    ctx->pc = 0x6A2CBCu;
    SET_GPR_U32(ctx, 31, 0x6A2CC4u);
    ctx->pc = 0x6A2CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2CBCu;
    // 0x6a2cc0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557ED0u, 0x6A2CBCu, 0x6A2CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2CC4u;
label_6a2cc4:
    // 0x6a2cc4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6A2CC4u;
    {
        const bool branch_taken_0x6a2cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2CC4u;
        // 0x6a2cc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2cc4) {
            ctx->pc = 0x6A2CFCu;
            goto label_6a2cfc;
        }
    }
    ctx->pc = 0x6A2CCCu;
    // 0x6a2ccc: 0xc1702ae  jal         func_5C0AB8
    ctx->pc = 0x6A2CCCu;
    SET_GPR_U32(ctx, 31, 0x6A2CD4u);
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x6A2CCCu, 0x6A2CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2CD4u;
label_6a2cd4:
    // 0x6a2cd4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A2CD4u;
    {
        const bool branch_taken_0x6a2cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A2CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2CD4u;
        // 0x6a2cd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2cd4) {
            ctx->pc = 0x6A2CFCu;
            goto label_6a2cfc;
        }
    }
    ctx->pc = 0x6A2CDCu;
    // 0x6a2cdc: 0xc16fbfa  jal         func_5BEFE8
    ctx->pc = 0x6A2CDCu;
    SET_GPR_U32(ctx, 31, 0x6A2CE4u);
    ctx->pc = 0x5BEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEFE8u, 0x6A2CDCu, 0x6A2CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2CE4u;
label_6a2ce4:
    // 0x6a2ce4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A2CE4u;
    {
        const bool branch_taken_0x6a2ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2CE4u;
        // 0x6a2ce8: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2ce4) {
            ctx->pc = 0x6A2CF8u;
            goto label_6a2cf8;
        }
    }
    ctx->pc = 0x6A2CECu;
    // 0x6a2cec: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x6a2cecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6a2cf0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A2CF0u;
    {
        const bool branch_taken_0x6a2cf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2CF0u;
        // 0x6a2cf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2cf0) {
            ctx->pc = 0x6A2CFCu;
            goto label_6a2cfc;
        }
    }
    ctx->pc = 0x6A2CF8u;
label_6a2cf8:
    // 0x6a2cf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6a2cf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6a2cfc:
    // 0x6a2cfc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a2cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a2d00: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a2d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a2d04: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6a2d04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2D0Cu;
        // 0x6a2d10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2D14u;
    // 0x6a2d14: 0x0  nop
    ctx->pc = 0x6a2d14u;
    // NOP
}
