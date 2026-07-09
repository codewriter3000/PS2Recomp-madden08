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

// Function: FUN_007a7d40
// Address: 0x7a7d40 - 0x7a7de0
void FUN_007a7d40_0x7a7d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a7d40_0x7a7d40");
#endif

    switch (ctx->pc) {
        case 0x7a7d58u: goto label_7a7d58;
        case 0x7a7d88u: goto label_7a7d88;
        default: break;
    }

    ctx->pc = 0x7a7d40u;

    // 0x7a7d40: 0x8f825898  lw          $v0, 0x5898($gp)
    ctx->pc = 0x7a7d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
    // 0x7a7d44: 0x18400024  blez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7A7D44u;
    {
        const bool branch_taken_0x7a7d44 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A7D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7D44u;
        // 0x7a7d48: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7d44) {
            ctx->pc = 0x7A7DD8u;
            goto label_7a7dd8;
        }
    }
    ctx->pc = 0x7A7D4Cu;
    // 0x7a7d4c: 0x8f8858b0  lw          $t0, 0x58B0($gp)
    ctx->pc = 0x7a7d4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a7d50: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x7a7d50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7d54: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x7a7d54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a7d58:
    // 0x7a7d58: 0x91020012  lbu         $v0, 0x12($t0)
    ctx->pc = 0x7a7d58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 18)));
    // 0x7a7d5c: 0x544b001b  bnel        $v0, $t3, . + 4 + (0x1B << 2)
    ctx->pc = 0x7A7D5Cu;
    {
        const bool branch_taken_0x7a7d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x7a7d5c) {
            ctx->pc = 0x7A7D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7D5Cu;
            // 0x7a7d60: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7DCCu;
            goto label_7a7dcc;
        }
    }
    ctx->pc = 0x7A7D64u;
    // 0x7a7d64: 0x95020014  lhu         $v0, 0x14($t0)
    ctx->pc = 0x7a7d64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x7a7d68: 0x54440018  bnel        $v0, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7A7D68u;
    {
        const bool branch_taken_0x7a7d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7a7d68) {
            ctx->pc = 0x7A7D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7D68u;
            // 0x7a7d6c: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7DCCu;
            goto label_7a7dcc;
        }
    }
    ctx->pc = 0x7A7D70u;
    // 0x7a7d70: 0x8d07000c  lw          $a3, 0xC($t0)
    ctx->pc = 0x7a7d70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x7a7d74: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x7a7d74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7a7d78: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7a7d78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a7d7c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7A7D7Cu;
    {
        const bool branch_taken_0x7a7d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7D7Cu;
        // 0x7a7d80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7d7c) {
            ctx->pc = 0x7A7DC8u;
            goto label_7a7dc8;
        }
    }
    ctx->pc = 0x7A7D84u;
    // 0x7a7d84: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x7a7d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_7a7d88:
    // 0x7a7d88: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x7a7d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7a7d8c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7a7d8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a7d90: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x7a7d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x7a7d94: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A7D94u;
    {
        const bool branch_taken_0x7a7d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7d94) {
            ctx->pc = 0x7A7D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7D94u;
            // 0x7a7d98: 0x8ce50008  lw          $a1, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7DB4u;
            goto label_7a7db4;
        }
    }
    ctx->pc = 0x7A7D9Cu;
    // 0x7a7d9c: 0x94e20006  lhu         $v0, 0x6($a3)
    ctx->pc = 0x7a7d9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x7a7da0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7a7da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x7a7da4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A7DA4u;
    {
        const bool branch_taken_0x7a7da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7da4) {
            ctx->pc = 0x7A7DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7DA4u;
            // 0x7a7da8: 0x8ce50008  lw          $a1, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7DB4u;
            goto label_7a7db4;
        }
    }
    ctx->pc = 0x7A7DACu;
    // 0x7a7dac: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7DACu;
        // 0x7a7db0: 0x94620004  lhu         $v0, 0x4($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7DB4u;
label_7a7db4:
    // 0x7a7db4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7a7db4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7a7db8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7a7db8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a7dbc: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x7a7dbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a7dc0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7A7DC0u;
    {
        const bool branch_taken_0x7a7dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A7DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7DC0u;
        // 0x7a7dc4: 0x61900  sll         $v1, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7dc0) {
            ctx->pc = 0x7A7D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7d88;
        }
    }
    ctx->pc = 0x7A7DC8u;
label_7a7dc8:
    // 0x7a7dc8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x7a7dc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_7a7dcc:
    // 0x7a7dcc: 0x12a102a  slt         $v0, $t1, $t2
    ctx->pc = 0x7a7dccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x7a7dd0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x7A7DD0u;
    {
        const bool branch_taken_0x7a7dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A7DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7DD0u;
        // 0x7a7dd4: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7dd0) {
            ctx->pc = 0x7A7D58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7d58;
        }
    }
    ctx->pc = 0x7A7DD8u;
label_7a7dd8:
    // 0x7a7dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7DD8u;
        // 0x7a7ddc: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7DE0u;
}
