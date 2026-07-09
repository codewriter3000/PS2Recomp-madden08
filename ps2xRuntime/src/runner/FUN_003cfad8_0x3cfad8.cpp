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

// Function: FUN_003cfad8
// Address: 0x3cfad8 - 0x3cfbcc
void FUN_003cfad8_0x3cfad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cfad8_0x3cfad8");
#endif

    switch (ctx->pc) {
        case 0x3cfad8u: goto label_3cfad8;
        case 0x3cfadcu: goto label_3cfadc;
        case 0x3cfae0u: goto label_3cfae0;
        case 0x3cfae4u: goto label_3cfae4;
        case 0x3cfae8u: goto label_3cfae8;
        case 0x3cfaecu: goto label_3cfaec;
        case 0x3cfaf0u: goto label_3cfaf0;
        case 0x3cfaf4u: goto label_3cfaf4;
        case 0x3cfaf8u: goto label_3cfaf8;
        case 0x3cfafcu: goto label_3cfafc;
        case 0x3cfb00u: goto label_3cfb00;
        case 0x3cfb04u: goto label_3cfb04;
        case 0x3cfb08u: goto label_3cfb08;
        case 0x3cfb0cu: goto label_3cfb0c;
        case 0x3cfb10u: goto label_3cfb10;
        case 0x3cfb14u: goto label_3cfb14;
        case 0x3cfb18u: goto label_3cfb18;
        case 0x3cfb1cu: goto label_3cfb1c;
        case 0x3cfb20u: goto label_3cfb20;
        case 0x3cfb24u: goto label_3cfb24;
        case 0x3cfb28u: goto label_3cfb28;
        case 0x3cfb2cu: goto label_3cfb2c;
        case 0x3cfb30u: goto label_3cfb30;
        case 0x3cfb34u: goto label_3cfb34;
        case 0x3cfb38u: goto label_3cfb38;
        case 0x3cfb3cu: goto label_3cfb3c;
        case 0x3cfb40u: goto label_3cfb40;
        case 0x3cfb44u: goto label_3cfb44;
        case 0x3cfb48u: goto label_3cfb48;
        case 0x3cfb4cu: goto label_3cfb4c;
        case 0x3cfb50u: goto label_3cfb50;
        case 0x3cfb54u: goto label_3cfb54;
        case 0x3cfb58u: goto label_3cfb58;
        case 0x3cfb5cu: goto label_3cfb5c;
        case 0x3cfb60u: goto label_3cfb60;
        case 0x3cfb64u: goto label_3cfb64;
        case 0x3cfb68u: goto label_3cfb68;
        case 0x3cfb6cu: goto label_3cfb6c;
        case 0x3cfb70u: goto label_3cfb70;
        case 0x3cfb74u: goto label_3cfb74;
        case 0x3cfb78u: goto label_3cfb78;
        case 0x3cfb7cu: goto label_3cfb7c;
        case 0x3cfb80u: goto label_3cfb80;
        case 0x3cfb84u: goto label_3cfb84;
        case 0x3cfb88u: goto label_3cfb88;
        case 0x3cfb8cu: goto label_3cfb8c;
        case 0x3cfb90u: goto label_3cfb90;
        case 0x3cfb94u: goto label_3cfb94;
        case 0x3cfb98u: goto label_3cfb98;
        case 0x3cfb9cu: goto label_3cfb9c;
        case 0x3cfba0u: goto label_3cfba0;
        case 0x3cfba4u: goto label_3cfba4;
        case 0x3cfba8u: goto label_3cfba8;
        case 0x3cfbacu: goto label_3cfbac;
        case 0x3cfbb0u: goto label_3cfbb0;
        case 0x3cfbb4u: goto label_3cfbb4;
        case 0x3cfbb8u: goto label_3cfbb8;
        case 0x3cfbbcu: goto label_3cfbbc;
        case 0x3cfbc0u: goto label_3cfbc0;
        case 0x3cfbc4u: goto label_3cfbc4;
        case 0x3cfbc8u: goto label_3cfbc8;
        default: break;
    }

    ctx->pc = 0x3cfad8u;

label_3cfad8:
    // 0x3cfad8: 0x27bdf520  addiu       $sp, $sp, -0xAE0
    ctx->pc = 0x3cfad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964512));
label_3cfadc:
    // 0x3cfadc: 0x7fb20ab0  sq          $s2, 0xAB0($sp)
    ctx->pc = 0x3cfadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2736), GPR_VEC(ctx, 18));
label_3cfae0:
    // 0x3cfae0: 0x7fb30aa0  sq          $s3, 0xAA0($sp)
    ctx->pc = 0x3cfae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2720), GPR_VEC(ctx, 19));
label_3cfae4:
    // 0x3cfae4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3cfae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cfae8:
    // 0x3cfae8: 0x7fb00ad0  sq          $s0, 0xAD0($sp)
    ctx->pc = 0x3cfae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2768), GPR_VEC(ctx, 16));
label_3cfaec:
    // 0x3cfaec: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3cfaecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3cfaf0:
    // 0x3cfaf0: 0x7fb10ac0  sq          $s1, 0xAC0($sp)
    ctx->pc = 0x3cfaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2752), GPR_VEC(ctx, 17));
label_3cfaf4:
    // 0x3cfaf4: 0x14a00017  bnez        $a1, . + 4 + (0x17 << 2)
label_3cfaf8:
    if (ctx->pc == 0x3CFAF8u) {
        ctx->pc = 0x3CFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFAF4u;
        // 0x3cfaf8: 0xffbf0a90  sd          $ra, 0xA90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 2704), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFAFCu;
        goto label_3cfafc;
    }
    ctx->pc = 0x3CFAF4u;
    {
        const bool branch_taken_0x3cfaf4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFAF4u;
        // 0x3cfaf8: 0xffbf0a90  sd          $ra, 0xA90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 2704), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfaf4) {
            ctx->pc = 0x3CFB54u;
            goto label_3cfb54;
        }
    }
    ctx->pc = 0x3CFAFCu;
label_3cfafc:
    // 0x3cfafc: 0xc0f9696  jal         func_3E5A58
label_3cfb00:
    if (ctx->pc == 0x3CFB00u) {
        ctx->pc = 0x3CFB04u;
        goto label_3cfb04;
    }
    ctx->pc = 0x3CFAFCu;
    SET_GPR_U32(ctx, 31, 0x3CFB04u);
    ctx->pc = 0x3E5A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5A58u, 0x3CFAFCu, 0x3CFB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFB04u;
label_3cfb04:
    // 0x3cfb04: 0x8f834b38  lw          $v1, 0x4B38($gp)
    ctx->pc = 0x3cfb04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cfb08:
    // 0x3cfb08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cfb08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cfb0c:
    // 0x3cfb0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cfb0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cfb10:
    // 0x3cfb10: 0x8c71000c  lw          $s1, 0xC($v1)
    ctx->pc = 0x3cfb10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3cfb14:
    // 0x3cfb14: 0xc0f2f4a  jal         func_3CBD28
label_3cfb18:
    if (ctx->pc == 0x3CFB18u) {
        ctx->pc = 0x3CFB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB14u;
        // 0x3cfb18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB1Cu;
        goto label_3cfb1c;
    }
    ctx->pc = 0x3CFB14u;
    SET_GPR_U32(ctx, 31, 0x3CFB1Cu);
    ctx->pc = 0x3CFB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFB14u;
    // 0x3cfb18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBD28u, 0x3CFB14u, 0x3CFB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFB1Cu;
label_3cfb1c:
    // 0x3cfb1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cfb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cfb20:
    // 0x3cfb20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cfb20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cfb24:
    // 0x3cfb24: 0xc0f9714  jal         func_3E5C50
label_3cfb28:
    if (ctx->pc == 0x3CFB28u) {
        ctx->pc = 0x3CFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB24u;
        // 0x3cfb28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB2Cu;
        goto label_3cfb2c;
    }
    ctx->pc = 0x3CFB24u;
    SET_GPR_U32(ctx, 31, 0x3CFB2Cu);
    ctx->pc = 0x3CFB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFB24u;
    // 0x3cfb28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5C50u, 0x3CFB24u, 0x3CFB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFB2Cu;
label_3cfb2c:
    // 0x3cfb2c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_3cfb30:
    if (ctx->pc == 0x3CFB30u) {
        ctx->pc = 0x3CFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB2Cu;
        // 0x3cfb30: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB34u;
        goto label_3cfb34;
    }
    ctx->pc = 0x3CFB2Cu;
    {
        const bool branch_taken_0x3cfb2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3cfb2c) {
            ctx->pc = 0x3CFB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CFB2Cu;
            // 0x3cfb30: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CFB4Cu;
            goto label_3cfb4c;
        }
    }
    ctx->pc = 0x3CFB34u;
label_3cfb34:
    // 0x3cfb34: 0xc0f34d2  jal         func_3CD348
label_3cfb38:
    if (ctx->pc == 0x3CFB38u) {
        ctx->pc = 0x3CFB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB34u;
        // 0x3cfb38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB3Cu;
        goto label_3cfb3c;
    }
    ctx->pc = 0x3CFB34u;
    SET_GPR_U32(ctx, 31, 0x3CFB3Cu);
    ctx->pc = 0x3CFB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFB34u;
    // 0x3cfb38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3CFB34u, 0x3CFB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFB3Cu;
label_3cfb3c:
    // 0x3cfb3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3cfb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cfb40:
    // 0x3cfb40: 0xc0f2b92  jal         func_3CAE48
label_3cfb44:
    if (ctx->pc == 0x3CFB44u) {
        ctx->pc = 0x3CFB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB40u;
        // 0x3cfb44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB48u;
        goto label_3cfb48;
    }
    ctx->pc = 0x3CFB40u;
    SET_GPR_U32(ctx, 31, 0x3CFB48u);
    ctx->pc = 0x3CFB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFB40u;
    // 0x3cfb44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CAE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CAE48u, 0x3CFB40u, 0x3CFB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFB48u;
label_3cfb48:
    // 0x3cfb48: 0x8e660010  lw          $a2, 0x10($s3)
    ctx->pc = 0x3cfb48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3cfb4c:
    // 0x3cfb4c: 0x1000000a  b           . + 4 + (0xA << 2)
label_3cfb50:
    if (ctx->pc == 0x3CFB50u) {
        ctx->pc = 0x3CFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB4Cu;
        // 0x3cfb50: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB54u;
        goto label_3cfb54;
    }
    ctx->pc = 0x3CFB4Cu;
    {
        const bool branch_taken_0x3cfb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB4Cu;
        // 0x3cfb50: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfb4c) {
            ctx->pc = 0x3CFB78u;
            goto label_3cfb78;
        }
    }
    ctx->pc = 0x3CFB54u;
label_3cfb54:
    // 0x3cfb54: 0x2402ffeb  addiu       $v0, $zero, -0x15
    ctx->pc = 0x3cfb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967275));
label_3cfb58:
    // 0x3cfb58: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
label_3cfb5c:
    if (ctx->pc == 0x3CFB5Cu) {
        ctx->pc = 0x3CFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB58u;
        // 0x3cfb5c: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB60u;
        goto label_3cfb60;
    }
    ctx->pc = 0x3CFB58u;
    {
        const bool branch_taken_0x3cfb58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB58u;
        // 0x3cfb5c: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfb58) {
            ctx->pc = 0x3CFB70u;
            goto label_3cfb70;
        }
    }
    ctx->pc = 0x3CFB60u;
label_3cfb60:
    // 0x3cfb60: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
label_3cfb64:
    if (ctx->pc == 0x3CFB64u) {
        ctx->pc = 0x3CFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB60u;
        // 0x3cfb64: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB68u;
        goto label_3cfb68;
    }
    ctx->pc = 0x3CFB60u;
    {
        const bool branch_taken_0x3cfb60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB60u;
        // 0x3cfb64: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfb60) {
            ctx->pc = 0x3CFB94u;
            goto label_3cfb94;
        }
    }
    ctx->pc = 0x3CFB68u;
label_3cfb68:
    // 0x3cfb68: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cfb6c:
    if (ctx->pc == 0x3CFB6Cu) {
        ctx->pc = 0x3CFB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB68u;
        // 0x3cfb6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB70u;
        goto label_3cfb70;
    }
    ctx->pc = 0x3CFB68u;
    {
        const bool branch_taken_0x3cfb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB68u;
        // 0x3cfb6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfb68) {
            ctx->pc = 0x3CFB78u;
            goto label_3cfb78;
        }
    }
    ctx->pc = 0x3CFB70u;
label_3cfb70:
    // 0x3cfb70: 0x8e660010  lw          $a2, 0x10($s3)
    ctx->pc = 0x3cfb70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3cfb74:
    // 0x3cfb74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cfb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cfb78:
    // 0x3cfb78: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cfb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfb7c:
    // 0x3cfb7c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfb7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfb80:
    // 0x3cfb80: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfb80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cfb84:
    // 0x3cfb84: 0x60f809  jalr        $v1
label_3cfb88:
    if (ctx->pc == 0x3CFB88u) {
        ctx->pc = 0x3CFB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB84u;
        // 0x3cfb88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB8Cu;
        goto label_3cfb8c;
    }
    ctx->pc = 0x3CFB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFB8Cu);
        ctx->pc = 0x3CFB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB84u;
        // 0x3cfb88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFB84u, 0x3CFB8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFB8Cu;
label_3cfb8c:
    // 0x3cfb8c: 0x10000008  b           . + 4 + (0x8 << 2)
label_3cfb90:
    if (ctx->pc == 0x3CFB90u) {
        ctx->pc = 0x3CFB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB8Cu;
        // 0x3cfb90: 0xae600014  sw          $zero, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB94u;
        goto label_3cfb94;
    }
    ctx->pc = 0x3CFB8Cu;
    {
        const bool branch_taken_0x3cfb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB8Cu;
        // 0x3cfb90: 0xae600014  sw          $zero, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfb8c) {
            ctx->pc = 0x3CFBB0u;
            goto label_3cfbb0;
        }
    }
    ctx->pc = 0x3CFB94u;
label_3cfb94:
    // 0x3cfb94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cfb94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cfb98:
    // 0x3cfb98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cfb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfb9c:
    // 0x3cfb9c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfb9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfba0:
    // 0x3cfba0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cfba4:
    // 0x3cfba4: 0x60f809  jalr        $v1
label_3cfba8:
    if (ctx->pc == 0x3CFBA8u) {
        ctx->pc = 0x3CFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFBA4u;
        // 0x3cfba8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFBACu;
        goto label_3cfbac;
    }
    ctx->pc = 0x3CFBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFBACu);
        ctx->pc = 0x3CFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFBA4u;
        // 0x3cfba8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFBA4u, 0x3CFBACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFBACu;
label_3cfbac:
    // 0x3cfbac: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x3cfbacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
label_3cfbb0:
    // 0x3cfbb0: 0x7bb00ad0  lq          $s0, 0xAD0($sp)
    ctx->pc = 0x3cfbb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2768)));
label_3cfbb4:
    // 0x3cfbb4: 0x7bb10ac0  lq          $s1, 0xAC0($sp)
    ctx->pc = 0x3cfbb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2752)));
label_3cfbb8:
    // 0x3cfbb8: 0x7bb20ab0  lq          $s2, 0xAB0($sp)
    ctx->pc = 0x3cfbb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2736)));
label_3cfbbc:
    // 0x3cfbbc: 0x7bb30aa0  lq          $s3, 0xAA0($sp)
    ctx->pc = 0x3cfbbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2720)));
label_3cfbc0:
    // 0x3cfbc0: 0xdfbf0a90  ld          $ra, 0xA90($sp)
    ctx->pc = 0x3cfbc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2704)));
label_3cfbc4:
    // 0x3cfbc4: 0x3e00008  jr          $ra
label_3cfbc8:
    if (ctx->pc == 0x3CFBC8u) {
        ctx->pc = 0x3CFBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFBC4u;
        // 0x3cfbc8: 0x27bd0ae0  addiu       $sp, $sp, 0xAE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFBCCu;
        goto label_fallthrough_0x3cfbc4;
    }
    ctx->pc = 0x3CFBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFBC4u;
        // 0x3cfbc8: 0x27bd0ae0  addiu       $sp, $sp, 0xAE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2784));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cfbc4:
    ctx->pc = 0x3CFBCCu;
}
