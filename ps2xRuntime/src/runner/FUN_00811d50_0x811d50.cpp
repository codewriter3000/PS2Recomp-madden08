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

// Function: FUN_00811d50
// Address: 0x811d50 - 0x811e10
void FUN_00811d50_0x811d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00811d50_0x811d50");
#endif

    switch (ctx->pc) {
        case 0x811da8u: goto label_811da8;
        case 0x811db8u: goto label_811db8;
        case 0x811dc8u: goto label_811dc8;
        default: break;
    }

    ctx->pc = 0x811d50u;

    // 0x811d50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x811d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x811d54: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x811d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x811d58: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x811d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x811d5c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x811d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x811d60: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x811d60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811d64: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x811d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x811d68: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x811d68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811d6c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x811d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x811d70: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x811d70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811d74: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x811d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x811d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x811d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x811d7c: 0xae260000  sw          $a2, 0x0($s1)
    ctx->pc = 0x811d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
    // 0x811d80: 0xae270004  sw          $a3, 0x4($s1)
    ctx->pc = 0x811d80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
    // 0x811d84: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x811d84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x811d88: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x811d88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x811d8c: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x811d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
    // 0x811d90: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x811d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x811d94: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x811D94u;
    {
        const bool branch_taken_0x811d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x811D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811D94u;
        // 0x811d98: 0x120982d  daddu       $s3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811d94) {
            ctx->pc = 0x811DF0u;
            goto label_811df0;
        }
    }
    ctx->pc = 0x811D9Cu;
    // 0x811d9c: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x811d9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x811da0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x811da0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x811da4: 0x0  nop
    ctx->pc = 0x811da4u;
    // NOP
label_811da8:
    // 0x811da8: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x811DA8u;
    {
        const bool branch_taken_0x811da8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x811DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811DA8u;
        // 0x811dac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811da8) {
            ctx->pc = 0x811DD0u;
            goto label_811dd0;
        }
    }
    ctx->pc = 0x811DB0u;
    // 0x811db0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x811DB0u;
    SET_GPR_U32(ctx, 31, 0x811DB8u);
    ctx->pc = 0x811DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811DB0u;
    // 0x811db4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x811DB0u, 0x811DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811DB8u;
label_811db8:
    // 0x811db8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x811db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811dbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x811dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811dc0: 0xc204740  jal         func_811D00
    ctx->pc = 0x811DC0u;
    SET_GPR_U32(ctx, 31, 0x811DC8u);
    ctx->pc = 0x811DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811DC0u;
    // 0x811dc4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D00u, 0x811DC0u, 0x811DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811DC8u;
label_811dc8:
    // 0x811dc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x811DC8u;
    {
        const bool branch_taken_0x811dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x811DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811DC8u;
        // 0x811dcc: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811dc8) {
            ctx->pc = 0x811DD8u;
            goto label_811dd8;
        }
    }
    ctx->pc = 0x811DD0u;
label_811dd0:
    // 0x811dd0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x811dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x811dd4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x811dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_811dd8:
    // 0x811dd8: 0x26100014  addiu       $s0, $s0, 0x14
    ctx->pc = 0x811dd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x811ddc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x811ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x811de0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x811de0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x811de4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x811de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x811de8: 0x5474ffef  bnel        $v1, $s4, . + 4 + (-0x11 << 2)
    ctx->pc = 0x811DE8u;
    {
        const bool branch_taken_0x811de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x811de8) {
            ctx->pc = 0x811DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x811DE8u;
            // 0x811dec: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x811DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811da8;
        }
    }
    ctx->pc = 0x811DF0u;
label_811df0:
    // 0x811df0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x811df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x811df4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x811df4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x811df8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x811df8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x811dfc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x811dfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x811e00: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x811e00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x811e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x811e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x811e08: 0x3e00008  jr          $ra
    ctx->pc = 0x811E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811E08u;
        // 0x811e0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811E10u;
}
