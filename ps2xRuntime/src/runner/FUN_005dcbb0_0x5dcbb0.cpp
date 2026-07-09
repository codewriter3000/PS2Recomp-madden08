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

// Function: FUN_005dcbb0
// Address: 0x5dcbb0 - 0x5dcc90
void FUN_005dcbb0_0x5dcbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dcbb0_0x5dcbb0");
#endif

    switch (ctx->pc) {
        case 0x5dcc48u: goto label_5dcc48;
        case 0x5dcc50u: goto label_5dcc50;
        default: break;
    }

    ctx->pc = 0x5dcbb0u;

    // 0x5dcbb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dcbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5dcbb4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5dcbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5dcbb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dcbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dcbbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dcbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dcbc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dcbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dcbc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5dcbc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dcbc8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5dcbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5dcbcc: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x5dcbccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5dcbd0: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5DCBD0u;
    {
        const bool branch_taken_0x5dcbd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5DCBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCBD0u;
        // 0x5dcbd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcbd0) {
            ctx->pc = 0x5DCC28u;
            goto label_5dcc28;
        }
    }
    ctx->pc = 0x5DCBD8u;
    // 0x5dcbd8: 0x28820019  slti        $v0, $a0, 0x19
    ctx->pc = 0x5dcbd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x5dcbdc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DCBDCu;
    {
        const bool branch_taken_0x5dcbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCBDCu;
        // 0x5dcbe0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcbdc) {
            ctx->pc = 0x5DCBFCu;
            goto label_5dcbfc;
        }
    }
    ctx->pc = 0x5DCBE4u;
    // 0x5dcbe4: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5DCBE4u;
    {
        const bool branch_taken_0x5dcbe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DCBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCBE4u;
        // 0x5dcbe8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcbe4) {
            ctx->pc = 0x5DCC58u;
            goto label_5dcc58;
        }
    }
    ctx->pc = 0x5DCBECu;
    // 0x5dcbec: 0x5082001b  beql        $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5DCBECu;
    {
        const bool branch_taken_0x5dcbec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x5dcbec) {
            ctx->pc = 0x5DCBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCBECu;
            // 0x5dcbf0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCC5Cu;
            goto label_5dcc5c;
        }
    }
    ctx->pc = 0x5DCBF4u;
    // 0x5dcbf4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5DCBF4u;
    {
        const bool branch_taken_0x5dcbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCBF4u;
        // 0x5dcbf8: 0x92230225  lbu         $v1, 0x225($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcbf4) {
            ctx->pc = 0x5DCC68u;
            goto label_5dcc68;
        }
    }
    ctx->pc = 0x5DCBFCu;
label_5dcbfc:
    // 0x5dcbfc: 0x28820025  slti        $v0, $a0, 0x25
    ctx->pc = 0x5dcbfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x5dcc00: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x5DCC00u;
    {
        const bool branch_taken_0x5dcc00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dcc00) {
            ctx->pc = 0x5DCC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCC00u;
            // 0x5dcc04: 0x92230225  lbu         $v1, 0x225($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCC68u;
            goto label_5dcc68;
        }
    }
    ctx->pc = 0x5DCC08u;
    // 0x5dcc08: 0x28820029  slti        $v0, $a0, 0x29
    ctx->pc = 0x5dcc08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x5dcc0c: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5DCC0Cu;
    {
        const bool branch_taken_0x5dcc0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dcc0c) {
            ctx->pc = 0x5DCC10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCC0Cu;
            // 0x5dcc10: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCC5Cu;
            goto label_5dcc5c;
        }
    }
    ctx->pc = 0x5DCC14u;
    // 0x5dcc14: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x5dcc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5dcc18: 0x50820010  beql        $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5DCC18u;
    {
        const bool branch_taken_0x5dcc18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x5dcc18) {
            ctx->pc = 0x5DCC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCC18u;
            // 0x5dcc1c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DCC5Cu;
            goto label_5dcc5c;
        }
    }
    ctx->pc = 0x5DCC20u;
    // 0x5dcc20: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5DCC20u;
    {
        const bool branch_taken_0x5dcc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCC20u;
        // 0x5dcc24: 0x92230225  lbu         $v1, 0x225($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcc20) {
            ctx->pc = 0x5DCC68u;
            goto label_5dcc68;
        }
    }
    ctx->pc = 0x5DCC28u;
label_5dcc28:
    // 0x5dcc28: 0x9223017d  lbu         $v1, 0x17D($s1)
    ctx->pc = 0x5dcc28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 381)));
    // 0x5dcc2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5dcc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5dcc30: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DCC30u;
    {
        const bool branch_taken_0x5dcc30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DCC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCC30u;
        // 0x5dcc34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcc30) {
            ctx->pc = 0x5DCC40u;
            goto label_5dcc40;
        }
    }
    ctx->pc = 0x5DCC38u;
    // 0x5dcc38: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5DCC38u;
    {
        const bool branch_taken_0x5dcc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCC38u;
        // 0x5dcc3c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcc38) {
            ctx->pc = 0x5DCC64u;
            goto label_5dcc64;
        }
    }
    ctx->pc = 0x5DCC40u;
label_5dcc40:
    // 0x5dcc40: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5DCC40u;
    SET_GPR_U32(ctx, 31, 0x5DCC48u);
    ctx->pc = 0x5DCC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DCC40u;
    // 0x5dcc44: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5DCC40u, 0x5DCC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCC48u;
label_5dcc48:
    // 0x5dcc48: 0xc176d0c  jal         func_5DB430
    ctx->pc = 0x5DCC48u;
    SET_GPR_U32(ctx, 31, 0x5DCC50u);
    ctx->pc = 0x5DCC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DCC48u;
    // 0x5dcc4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB430u, 0x5DCC48u, 0x5DCC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCC50u;
label_5dcc50:
    // 0x5dcc50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5DCC50u;
    {
        const bool branch_taken_0x5dcc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCC50u;
        // 0x5dcc54: 0x202802b  sltu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcc50) {
            ctx->pc = 0x5DCC64u;
            goto label_5dcc64;
        }
    }
    ctx->pc = 0x5DCC58u;
label_5dcc58:
    // 0x5dcc58: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5dcc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_5dcc5c:
    // 0x5dcc5c: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x5dcc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x5dcc60: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x5dcc60u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5dcc64:
    // 0x5dcc64: 0x92230225  lbu         $v1, 0x225($s1)
    ctx->pc = 0x5dcc64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
label_5dcc68:
    // 0x5dcc68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dcc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dcc6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dcc6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dcc70: 0x2463ffd5  addiu       $v1, $v1, -0x2B
    ctx->pc = 0x5dcc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967253));
    // 0x5dcc74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dcc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dcc78: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x5dcc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5dcc7c: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x5dcc7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5dcc80: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x5dcc80u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x5dcc84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dcc84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dcc88: 0x3e00008  jr          $ra
    ctx->pc = 0x5DCC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DCC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCC88u;
        // 0x5dcc8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DCC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DCC90u;
}
