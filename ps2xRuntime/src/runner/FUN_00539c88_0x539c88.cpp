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

// Function: FUN_00539c88
// Address: 0x539c88 - 0x539e88
void FUN_00539c88_0x539c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00539c88_0x539c88");
#endif

    switch (ctx->pc) {
        case 0x539cb8u: goto label_539cb8;
        case 0x539cd4u: goto label_539cd4;
        case 0x539cf4u: goto label_539cf4;
        case 0x539d34u: goto label_539d34;
        case 0x539d64u: goto label_539d64;
        case 0x539d80u: goto label_539d80;
        case 0x539da0u: goto label_539da0;
        case 0x539de0u: goto label_539de0;
        case 0x539e0cu: goto label_539e0c;
        default: break;
    }

    ctx->pc = 0x539c88u;

    // 0x539c88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x539c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x539c8c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x539c8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x539c90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x539c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x539c94: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x539c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x539c98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x539c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539c9c: 0x14a0002c  bnez        $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x539C9Cu;
    {
        const bool branch_taken_0x539c9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x539CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539C9Cu;
        // 0x539ca0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539c9c) {
            ctx->pc = 0x539D50u;
            goto label_539d50;
        }
    }
    ctx->pc = 0x539CA4u;
    // 0x539ca4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x539ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x539ca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x539ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539cac: 0x24a52d80  addiu       $a1, $a1, 0x2D80
    ctx->pc = 0x539cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11648));
    // 0x539cb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x539CB0u;
    SET_GPR_U32(ctx, 31, 0x539CB8u);
    ctx->pc = 0x539CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539CB0u;
    // 0x539cb4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x539CB0u, 0x539CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539CB8u;
label_539cb8:
    // 0x539cb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x539cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539cbc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x539cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x539cc0: 0x240203f2  addiu       $v0, $zero, 0x3F2
    ctx->pc = 0x539cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x539cc4: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x539CC4u;
    {
        const bool branch_taken_0x539cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x539CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539CC4u;
        // 0x539cc8: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539cc4) {
            ctx->pc = 0x539D14u;
            goto label_539d14;
        }
    }
    ctx->pc = 0x539CCCu;
    // 0x539ccc: 0xc1c0f02  jal         func_703C08
    ctx->pc = 0x539CCCu;
    SET_GPR_U32(ctx, 31, 0x539CD4u);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x539CCCu, 0x539CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539CD4u;
label_539cd4:
    // 0x539cd4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x539CD4u;
    {
        const bool branch_taken_0x539cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x539CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539CD4u;
        // 0x539cd8: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539cd4) {
            ctx->pc = 0x539D14u;
            goto label_539d14;
        }
    }
    ctx->pc = 0x539CDCu;
    // 0x539cdc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x539cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x539ce0: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x539ce0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x539ce4: 0x24a52da8  addiu       $a1, $a1, 0x2DA8
    ctx->pc = 0x539ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11688));
    // 0x539ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x539ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539cec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x539CECu;
    SET_GPR_U32(ctx, 31, 0x539CF4u);
    ctx->pc = 0x539CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539CECu;
    // 0x539cf0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x539CECu, 0x539CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539CF4u;
label_539cf4:
    // 0x539cf4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x539CF4u;
    {
        const bool branch_taken_0x539cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x539CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539CF4u;
        // 0x539cf8: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539cf4) {
            ctx->pc = 0x539D40u;
            goto label_539d40;
        }
    }
    ctx->pc = 0x539CFCu;
    // 0x539cfc: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x539cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x539d00: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x539d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x539d04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x539d04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539d08: 0x24a52de0  addiu       $a1, $a1, 0x2DE0
    ctx->pc = 0x539d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11744));
    // 0x539d0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x539D0Cu;
    {
        const bool branch_taken_0x539d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x539D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539D0Cu;
        // 0x539d10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539d0c) {
            ctx->pc = 0x539D2Cu;
            goto label_539d2c;
        }
    }
    ctx->pc = 0x539D14u;
label_539d14:
    // 0x539d14: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x539d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x539d18: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x539D18u;
    {
        const bool branch_taken_0x539d18 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x539D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539D18u;
        // 0x539d1c: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539d18) {
            ctx->pc = 0x539D38u;
            goto label_539d38;
        }
    }
    ctx->pc = 0x539D20u;
    // 0x539d20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x539d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539d24: 0x24a52de0  addiu       $a1, $a1, 0x2DE0
    ctx->pc = 0x539d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11744));
    // 0x539d28: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x539d28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_539d2c:
    // 0x539d2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x539D2Cu;
    SET_GPR_U32(ctx, 31, 0x539D34u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x539D2Cu, 0x539D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539D34u;
label_539d34:
    // 0x539d34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x539d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_539d38:
    // 0x539d38: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x539D38u;
    {
        const bool branch_taken_0x539d38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x539D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539D38u;
        // 0x539d3c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539d38) {
            ctx->pc = 0x539D44u;
            goto label_539d44;
        }
    }
    ctx->pc = 0x539D40u;
label_539d40:
    // 0x539d40: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x539d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_539d44:
    // 0x539d44: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x539d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x539d48: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x539D48u;
    {
        const bool branch_taken_0x539d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x539D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539D48u;
        // 0x539d4c: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539d48) {
            ctx->pc = 0x539DF8u;
            goto label_539df8;
        }
    }
    ctx->pc = 0x539D50u;
label_539d50:
    // 0x539d50: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x539d50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x539d54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x539d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539d58: 0x24a52e60  addiu       $a1, $a1, 0x2E60
    ctx->pc = 0x539d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11872));
    // 0x539d5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x539D5Cu;
    SET_GPR_U32(ctx, 31, 0x539D64u);
    ctx->pc = 0x539D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539D5Cu;
    // 0x539d60: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x539D5Cu, 0x539D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539D64u;
label_539d64:
    // 0x539d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x539d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539d68: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x539d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x539d6c: 0x240203f3  addiu       $v0, $zero, 0x3F3
    ctx->pc = 0x539d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    // 0x539d70: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x539D70u;
    {
        const bool branch_taken_0x539d70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x539D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539D70u;
        // 0x539d74: 0x8fa7000c  lw          $a3, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539d70) {
            ctx->pc = 0x539DC0u;
            goto label_539dc0;
        }
    }
    ctx->pc = 0x539D78u;
    // 0x539d78: 0xc1c0f02  jal         func_703C08
    ctx->pc = 0x539D78u;
    SET_GPR_U32(ctx, 31, 0x539D80u);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x539D78u, 0x539D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539D80u;
label_539d80:
    // 0x539d80: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x539D80u;
    {
        const bool branch_taken_0x539d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x539D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539D80u;
        // 0x539d84: 0x8fa7000c  lw          $a3, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539d80) {
            ctx->pc = 0x539DC0u;
            goto label_539dc0;
        }
    }
    ctx->pc = 0x539D88u;
    // 0x539d88: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x539d88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x539d8c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x539d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x539d90: 0x24a52da8  addiu       $a1, $a1, 0x2DA8
    ctx->pc = 0x539d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11688));
    // 0x539d94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x539d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539d98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x539D98u;
    SET_GPR_U32(ctx, 31, 0x539DA0u);
    ctx->pc = 0x539D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539D98u;
    // 0x539d9c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x539D98u, 0x539DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539DA0u;
label_539da0:
    // 0x539da0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x539DA0u;
    {
        const bool branch_taken_0x539da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x539DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539DA0u;
        // 0x539da4: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539da0) {
            ctx->pc = 0x539DECu;
            goto label_539dec;
        }
    }
    ctx->pc = 0x539DA8u;
    // 0x539da8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x539da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x539dac: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x539dacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x539db0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x539db0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539db4: 0x24a52de0  addiu       $a1, $a1, 0x2DE0
    ctx->pc = 0x539db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11744));
    // 0x539db8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x539DB8u;
    {
        const bool branch_taken_0x539db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x539DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539DB8u;
        // 0x539dbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539db8) {
            ctx->pc = 0x539DD8u;
            goto label_539dd8;
        }
    }
    ctx->pc = 0x539DC0u;
label_539dc0:
    // 0x539dc0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x539dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x539dc4: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x539DC4u;
    {
        const bool branch_taken_0x539dc4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x539DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539DC4u;
        // 0x539dc8: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539dc4) {
            ctx->pc = 0x539DE4u;
            goto label_539de4;
        }
    }
    ctx->pc = 0x539DCCu;
    // 0x539dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x539dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539dd0: 0x24a52de0  addiu       $a1, $a1, 0x2DE0
    ctx->pc = 0x539dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11744));
    // 0x539dd4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x539dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_539dd8:
    // 0x539dd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x539DD8u;
    SET_GPR_U32(ctx, 31, 0x539DE0u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x539DD8u, 0x539DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539DE0u;
label_539de0:
    // 0x539de0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x539de0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_539de4:
    // 0x539de4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x539DE4u;
    {
        const bool branch_taken_0x539de4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x539DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539DE4u;
        // 0x539de8: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539de4) {
            ctx->pc = 0x539DF0u;
            goto label_539df0;
        }
    }
    ctx->pc = 0x539DECu;
label_539dec:
    // 0x539dec: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x539decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_539df0:
    // 0x539df0: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x539df0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x539df4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x539df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
label_539df8:
    // 0x539df8: 0x24a52e18  addiu       $a1, $a1, 0x2E18
    ctx->pc = 0x539df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11800));
    // 0x539dfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x539dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539e00: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x539e00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x539e04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x539E04u;
    SET_GPR_U32(ctx, 31, 0x539E0Cu);
    ctx->pc = 0x539E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539E04u;
    // 0x539e08: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x539E04u, 0x539E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539E0Cu;
label_539e0c:
    // 0x539e0c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x539e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x539e10: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x539E10u;
    {
        const bool branch_taken_0x539e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x539E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539E10u;
        // 0x539e14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539e10) {
            ctx->pc = 0x539E20u;
            goto label_539e20;
        }
    }
    ctx->pc = 0x539E18u;
    // 0x539e18: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x539E18u;
    {
        const bool branch_taken_0x539e18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x539E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539E18u;
        // 0x539e1c: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539e18) {
            ctx->pc = 0x539E2Cu;
            goto label_539e2c;
        }
    }
    ctx->pc = 0x539E20u;
label_539e20:
    // 0x539e20: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x539e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x539e24: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x539e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x539e28: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x539e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_539e2c:
    // 0x539e2c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x539E2Cu;
    {
        const bool branch_taken_0x539e2c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x539E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539E2Cu;
        // 0x539e30: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539e2c) {
            ctx->pc = 0x539E48u;
            goto label_539e48;
        }
    }
    ctx->pc = 0x539E34u;
    // 0x539e34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x539e34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x539e38: 0x0  nop
    ctx->pc = 0x539e38u;
    // NOP
    // 0x539e3c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x539e3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x539e40: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x539E40u;
    {
        const bool branch_taken_0x539e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x539e40) {
            ctx->pc = 0x539E60u;
            goto label_539e60;
        }
    }
    ctx->pc = 0x539E48u;
label_539e48:
    // 0x539e48: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x539e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x539e4c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x539e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x539e50: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x539e50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x539e54: 0x0  nop
    ctx->pc = 0x539e54u;
    // NOP
    // 0x539e58: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x539e58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x539e5c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x539e5cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_539e60:
    // 0x539e60: 0x3c013c63  lui         $at, 0x3C63
    ctx->pc = 0x539e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15459 << 16));
    // 0x539e64: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x539e64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
    // 0x539e68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x539e68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x539e6c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x539e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x539e70: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x539e70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x539e74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x539e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x539e78: 0xe6200310  swc1        $f0, 0x310($s1)
    ctx->pc = 0x539e78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 784), bits); }
    // 0x539e7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x539e7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x539e80: 0x3e00008  jr          $ra
    ctx->pc = 0x539E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x539E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539E80u;
        // 0x539e84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x539E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x539E88u;
}
