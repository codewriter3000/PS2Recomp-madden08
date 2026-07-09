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

// Function: sub_004A4D60
// Address: 0x4a4d60 - 0x4a4e48
void sub_004A4D60_0x4a4d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A4D60_0x4a4d60");
#endif

    switch (ctx->pc) {
        case 0x4a4d8cu: goto label_4a4d8c;
        case 0x4a4dc0u: goto label_4a4dc0;
        case 0x4a4de4u: goto label_4a4de4;
        default: break;
    }

    ctx->pc = 0x4a4d60u;

    // 0x4a4d60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4a4d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4a4d64: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4a4d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4a4d68: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4a4d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4a4d6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4a4d6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4d70: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4a4d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4a4d74: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4a4d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4a4d78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4a4d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4a4d7c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4a4d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4a4d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a4d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a4d84: 0xc1702ae  jal         func_5C0AB8
    ctx->pc = 0x4A4D84u;
    SET_GPR_U32(ctx, 31, 0x4A4D8Cu);
    ctx->pc = 0x4A4D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4D84u;
    // 0x4a4d88: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x4A4D84u, 0x4A4D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4D8Cu;
label_4a4d8c:
    // 0x4a4d8c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4A4D8Cu;
    {
        const bool branch_taken_0x4a4d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a4d8c) {
            ctx->pc = 0x4A4E08u;
            goto label_4a4e08;
        }
    }
    ctx->pc = 0x4A4D94u;
    // 0x4a4d94: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4a4d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a4d98: 0x2462fff9  addiu       $v0, $v1, -0x7
    ctx->pc = 0x4a4d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967289));
    // 0x4a4d9c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4a4d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a4da0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A4DA0u;
    {
        const bool branch_taken_0x4a4da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4DA0u;
        // 0x4a4da4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4da0) {
            ctx->pc = 0x4A4DB0u;
            goto label_4a4db0;
        }
    }
    ctx->pc = 0x4A4DA8u;
    // 0x4a4da8: 0x14740017  bne         $v1, $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x4A4DA8u;
    {
        const bool branch_taken_0x4a4da8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x4a4da8) {
            ctx->pc = 0x4A4E08u;
            goto label_4a4e08;
        }
    }
    ctx->pc = 0x4A4DB0u;
label_4a4db0:
    // 0x4a4db0: 0x265300ec  addiu       $s3, $s2, 0xEC
    ctx->pc = 0x4a4db0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 236));
    // 0x4a4db4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4a4db4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a4db8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x4a4db8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4a4dbc: 0x0  nop
    ctx->pc = 0x4a4dbcu;
    // NOP
label_4a4dc0:
    // 0x4a4dc0: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x4a4dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4a4dc4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4a4dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a4dc8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4A4DC8u;
    {
        const bool branch_taken_0x4a4dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a4dc8) {
            ctx->pc = 0x4A4DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4DC8u;
            // 0x4a4dcc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4DF8u;
            goto label_4a4df8;
        }
    }
    ctx->pc = 0x4A4DD0u;
    // 0x4a4dd0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4a4dd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a4dd4: 0x14550008  bne         $v0, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A4DD4u;
    {
        const bool branch_taken_0x4a4dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x4A4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4DD4u;
        // 0x4a4dd8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4dd4) {
            ctx->pc = 0x4A4DF8u;
            goto label_4a4df8;
        }
    }
    ctx->pc = 0x4A4DDCu;
    // 0x4a4ddc: 0xc1702ce  jal         func_5C0B38
    ctx->pc = 0x4A4DDCu;
    SET_GPR_U32(ctx, 31, 0x4A4DE4u);
    ctx->pc = 0x5C0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0B38u, 0x4A4DDCu, 0x4A4DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4DE4u;
label_4a4de4:
    // 0x4a4de4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4a4de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a4de8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A4DE8u;
    {
        const bool branch_taken_0x4a4de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4A4DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4DE8u;
        // 0x4a4dec: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4de8) {
            ctx->pc = 0x4A4DF8u;
            goto label_4a4df8;
        }
    }
    ctx->pc = 0x4A4DF0u;
    // 0x4a4df0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4A4DF0u;
    {
        const bool branch_taken_0x4a4df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4DF0u;
        // 0x4a4df4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4df0) {
            ctx->pc = 0x4A4E08u;
            goto label_4a4e08;
        }
    }
    ctx->pc = 0x4A4DF8u;
label_4a4df8:
    // 0x4a4df8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4a4df8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a4dfc: 0x2e230018  sltiu       $v1, $s1, 0x18
    ctx->pc = 0x4a4dfcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x4a4e00: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4A4E00u;
    {
        const bool branch_taken_0x4a4e00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4E00u;
        // 0x4a4e04: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4e00) {
            ctx->pc = 0x4A4DC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a4dc0;
        }
    }
    ctx->pc = 0x4A4E08u;
label_4a4e08:
    // 0x4a4e08: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A4E08u;
    {
        const bool branch_taken_0x4a4e08 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4E08u;
        // 0x4a4e0c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4e08) {
            ctx->pc = 0x4A4E20u;
            goto label_4a4e20;
        }
    }
    ctx->pc = 0x4A4E10u;
    // 0x4a4e10: 0x8e4201c4  lw          $v0, 0x1C4($s2)
    ctx->pc = 0x4a4e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 452)));
    // 0x4a4e14: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x4a4e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x4a4e18: 0xae4201c4  sw          $v0, 0x1C4($s2)
    ctx->pc = 0x4a4e18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 452), GPR_U32(ctx, 2));
    // 0x4a4e1c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4a4e1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4a4e20:
    // 0x4a4e20: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4a4e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a4e24: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4a4e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a4e28: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4a4e28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a4e2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4a4e2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a4e30: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4a4e30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a4e34: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4a4e34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a4e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a4e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a4e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A4E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A4E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4E3Cu;
        // 0x4a4e40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A4E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A4E44u;
    // 0x4a4e44: 0x0  nop
    ctx->pc = 0x4a4e44u;
    // NOP
}
