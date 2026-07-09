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

// Function: FUN_007cfad0
// Address: 0x7cfad0 - 0x7cfc18
void FUN_007cfad0_0x7cfad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cfad0_0x7cfad0");
#endif

    switch (ctx->pc) {
        case 0x7cfb38u: goto label_7cfb38;
        case 0x7cfb48u: goto label_7cfb48;
        case 0x7cfb60u: goto label_7cfb60;
        case 0x7cfb70u: goto label_7cfb70;
        case 0x7cfb84u: goto label_7cfb84;
        case 0x7cfb94u: goto label_7cfb94;
        case 0x7cfba4u: goto label_7cfba4;
        case 0x7cfbb4u: goto label_7cfbb4;
        case 0x7cfbc4u: goto label_7cfbc4;
        case 0x7cfbd4u: goto label_7cfbd4;
        case 0x7cfbe4u: goto label_7cfbe4;
        case 0x7cfbf4u: goto label_7cfbf4;
        default: break;
    }

    ctx->pc = 0x7cfad0u;

    // 0x7cfad0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7cfad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7cfad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cfad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cfad8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7cfad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7cfadc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7cfadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7cfae0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7cfae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfae4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7cfae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7cfae8: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x7cfae8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7cfaec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7cfaecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7cfaf0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7cfaf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfaf4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7cfaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7cfaf8: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7CFAF8u;
    {
        const bool branch_taken_0x7cfaf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CFAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFAF8u;
        // 0x7cfafc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfaf8) {
            ctx->pc = 0x7CFB28u;
            goto label_7cfb28;
        }
    }
    ctx->pc = 0x7CFB00u;
    // 0x7cfb00: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CFB00u;
    {
        const bool branch_taken_0x7cfb00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CFB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFB00u;
        // 0x7cfb04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfb00) {
            ctx->pc = 0x7CFB20u;
            goto label_7cfb20;
        }
    }
    ctx->pc = 0x7CFB08u;
    // 0x7cfb08: 0x10c20011  beq         $a2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7CFB08u;
    {
        const bool branch_taken_0x7cfb08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFB08u;
        // 0x7cfb0c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfb08) {
            ctx->pc = 0x7CFB50u;
            goto label_7cfb50;
        }
    }
    ctx->pc = 0x7CFB10u;
    // 0x7cfb10: 0x10c20019  beq         $a2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7CFB10u;
    {
        const bool branch_taken_0x7cfb10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CFB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFB10u;
        // 0x7cfb14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfb10) {
            ctx->pc = 0x7CFB78u;
            goto label_7cfb78;
        }
    }
    ctx->pc = 0x7CFB18u;
    // 0x7cfb18: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x7CFB18u;
    {
        const bool branch_taken_0x7cfb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CFB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFB18u;
        // 0x7cfb1c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfb18) {
            ctx->pc = 0x7CFBF8u;
            goto label_7cfbf8;
        }
    }
    ctx->pc = 0x7CFB20u;
label_7cfb20:
    // 0x7cfb20: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7CFB20u;
    {
        const bool branch_taken_0x7cfb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CFB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFB20u;
        // 0x7cfb24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfb20) {
            ctx->pc = 0x7CFB3Cu;
            goto label_7cfb3c;
        }
    }
    ctx->pc = 0x7CFB28u;
label_7cfb28:
    // 0x7cfb28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7cfb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfb2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7cfb2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfb30: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFB30u;
    SET_GPR_U32(ctx, 31, 0x7CFB38u);
    ctx->pc = 0x7CFB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFB30u;
    // 0x7cfb34: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFB30u, 0x7CFB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFB38u;
label_7cfb38:
    // 0x7cfb38: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x7cfb38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_7cfb3c:
    // 0x7cfb3c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7cfb3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfb40: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFB40u;
    SET_GPR_U32(ctx, 31, 0x7CFB48u);
    ctx->pc = 0x7CFB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFB40u;
    // 0x7cfb44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFB40u, 0x7CFB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFB48u;
label_7cfb48:
    // 0x7cfb48: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7CFB48u;
    {
        const bool branch_taken_0x7cfb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFB48u;
        // 0x7cfb4c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfb48) {
            ctx->pc = 0x7CFBF8u;
            goto label_7cfbf8;
        }
    }
    ctx->pc = 0x7CFB50u;
label_7cfb50:
    // 0x7cfb50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7cfb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfb54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7cfb54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfb58: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFB58u;
    SET_GPR_U32(ctx, 31, 0x7CFB60u);
    ctx->pc = 0x7CFB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFB58u;
    // 0x7cfb5c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFB58u, 0x7CFB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFB60u;
label_7cfb60:
    // 0x7cfb60: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x7cfb60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x7cfb64: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7cfb64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfb68: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFB68u;
    SET_GPR_U32(ctx, 31, 0x7CFB70u);
    ctx->pc = 0x7CFB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFB68u;
    // 0x7cfb6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFB68u, 0x7CFB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFB70u;
label_7cfb70:
    // 0x7cfb70: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x7CFB70u;
    {
        const bool branch_taken_0x7cfb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CFB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFB70u;
        // 0x7cfb74: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfb70) {
            ctx->pc = 0x7CFBF8u;
            goto label_7cfbf8;
        }
    }
    ctx->pc = 0x7CFB78u;
label_7cfb78:
    // 0x7cfb78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7cfb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfb7c: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFB7Cu;
    SET_GPR_U32(ctx, 31, 0x7CFB84u);
    ctx->pc = 0x7CFB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFB7Cu;
    // 0x7cfb80: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFB7Cu, 0x7CFB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFB84u;
label_7cfb84:
    // 0x7cfb84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7cfb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfb88: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x7cfb88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x7cfb8c: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFB8Cu;
    SET_GPR_U32(ctx, 31, 0x7CFB94u);
    ctx->pc = 0x7CFB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFB8Cu;
    // 0x7cfb90: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFB8Cu, 0x7CFB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFB94u;
label_7cfb94:
    // 0x7cfb94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7cfb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfb98: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x7cfb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x7cfb9c: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFB9Cu;
    SET_GPR_U32(ctx, 31, 0x7CFBA4u);
    ctx->pc = 0x7CFBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFB9Cu;
    // 0x7cfba0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFB9Cu, 0x7CFBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFBA4u;
label_7cfba4:
    // 0x7cfba4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7cfba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfba8: 0x26050024  addiu       $a1, $s0, 0x24
    ctx->pc = 0x7cfba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x7cfbac: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFBACu;
    SET_GPR_U32(ctx, 31, 0x7CFBB4u);
    ctx->pc = 0x7CFBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFBACu;
    // 0x7cfbb0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFBACu, 0x7CFBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFBB4u;
label_7cfbb4:
    // 0x7cfbb4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7cfbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfbb8: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x7cfbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x7cfbbc: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFBBCu;
    SET_GPR_U32(ctx, 31, 0x7CFBC4u);
    ctx->pc = 0x7CFBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFBBCu;
    // 0x7cfbc0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFBBCu, 0x7CFBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFBC4u;
label_7cfbc4:
    // 0x7cfbc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7cfbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfbc8: 0x2605002c  addiu       $a1, $s0, 0x2C
    ctx->pc = 0x7cfbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x7cfbcc: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFBCCu;
    SET_GPR_U32(ctx, 31, 0x7CFBD4u);
    ctx->pc = 0x7CFBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFBCCu;
    // 0x7cfbd0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFBCCu, 0x7CFBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFBD4u;
label_7cfbd4:
    // 0x7cfbd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7cfbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfbd8: 0x26050038  addiu       $a1, $s0, 0x38
    ctx->pc = 0x7cfbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x7cfbdc: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFBDCu;
    SET_GPR_U32(ctx, 31, 0x7CFBE4u);
    ctx->pc = 0x7CFBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFBDCu;
    // 0x7cfbe0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFBDCu, 0x7CFBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFBE4u;
label_7cfbe4:
    // 0x7cfbe4: 0x26050044  addiu       $a1, $s0, 0x44
    ctx->pc = 0x7cfbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x7cfbe8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7cfbe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfbec: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFBECu;
    SET_GPR_U32(ctx, 31, 0x7CFBF4u);
    ctx->pc = 0x7CFBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFBECu;
    // 0x7cfbf0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFBECu, 0x7CFBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFBF4u;
label_7cfbf4:
    // 0x7cfbf4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7cfbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7cfbf8:
    // 0x7cfbf8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7cfbf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cfbfc: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x7cfbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x7cfc00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7cfc00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cfc04: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7cfc04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7cfc08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7cfc08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cfc0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7cfc0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cfc10: 0x3e00008  jr          $ra
    ctx->pc = 0x7CFC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CFC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFC10u;
        // 0x7cfc14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CFC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CFC18u;
}
