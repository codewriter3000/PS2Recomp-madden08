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

// Function: sub_00785D88
// Address: 0x785d88 - 0x785e70
void sub_00785D88_0x785d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00785D88_0x785d88");
#endif

    switch (ctx->pc) {
        case 0x785da8u: goto label_785da8;
        case 0x785dc4u: goto label_785dc4;
        case 0x785df4u: goto label_785df4;
        case 0x785e10u: goto label_785e10;
        default: break;
    }

    ctx->pc = 0x785d88u;

    // 0x785d88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x785d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x785d8c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x785d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x785d90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x785d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x785d94: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x785d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x785d98: 0x8c504c68  lw          $s0, 0x4C68($v0)
    ctx->pc = 0x785d98u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x944C68u));
    // 0x785d9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x785d9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785da0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x785da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x785da4: 0x0  nop
    ctx->pc = 0x785da4u;
    // NOP
label_785da8:
    // 0x785da8: 0x1200002b  beqz        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x785DA8u;
    {
        const bool branch_taken_0x785da8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x785DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785DA8u;
        // 0x785dac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785da8) {
            ctx->pc = 0x785E58u;
            goto label_785e58;
        }
    }
    ctx->pc = 0x785DB0u;
    // 0x785db0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x785db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x785db4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x785DB4u;
    {
        const bool branch_taken_0x785db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x785DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785DB4u;
        // 0x785db8: 0x222102b  sltu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x785db4) {
            ctx->pc = 0x785DCCu;
            goto label_785dcc;
        }
    }
    ctx->pc = 0x785DBCu;
    // 0x785dbc: 0xc1e1712  jal         func_785C48
    ctx->pc = 0x785DBCu;
    SET_GPR_U32(ctx, 31, 0x785DC4u);
    ctx->pc = 0x785DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785DBCu;
    // 0x785dc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785C48u, 0x785DBCu, 0x785DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785DC4u;
label_785dc4:
    // 0x785dc4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x785dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x785dc8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x785dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_785dcc:
    // 0x785dcc: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x785DCCu;
    {
        const bool branch_taken_0x785dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x785dcc) {
            ctx->pc = 0x785DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x785DCCu;
            // 0x785dd0: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x785DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785da8;
        }
    }
    ctx->pc = 0x785DD4u;
    // 0x785dd4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x785dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x785dd8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x785dd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x785ddc: 0x5040fff2  beql        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x785DDCu;
    {
        const bool branch_taken_0x785ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x785ddc) {
            ctx->pc = 0x785DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x785DDCu;
            // 0x785de0: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x785DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785da8;
        }
    }
    ctx->pc = 0x785DE4u;
    // 0x785de4: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x785DE4u;
    {
        const bool branch_taken_0x785de4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x785de4) {
            ctx->pc = 0x785DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x785DE4u;
            // 0x785de8: 0x8e070010  lw          $a3, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x785DFCu;
            goto label_785dfc;
        }
    }
    ctx->pc = 0x785DECu;
    // 0x785dec: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x785DECu;
    {
        const bool branch_taken_0x785dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785DECu;
        // 0x785df0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785dec) {
            ctx->pc = 0x785E58u;
            goto label_785e58;
        }
    }
    ctx->pc = 0x785DF4u;
label_785df4:
    // 0x785df4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x785DF4u;
    {
        const bool branch_taken_0x785df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785DF4u;
        // 0x785df8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785df4) {
            ctx->pc = 0x785E58u;
            goto label_785e58;
        }
    }
    ctx->pc = 0x785DFCu;
label_785dfc:
    // 0x785dfc: 0x10e00015  beqz        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x785DFCu;
    {
        const bool branch_taken_0x785dfc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x785E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785DFCu;
        // 0x785e00: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785dfc) {
            ctx->pc = 0x785E54u;
            goto label_785e54;
        }
    }
    ctx->pc = 0x785E04u;
    // 0x785e04: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x785e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x785e08: 0x1071021  addu        $v0, $t0, $a3
    ctx->pc = 0x785e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x785e0c: 0x0  nop
    ctx->pc = 0x785e0cu;
    // NOP
label_785e10:
    // 0x785e10: 0x23042  srl         $a2, $v0, 1
    ctx->pc = 0x785e10u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x785e14: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x785e14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x785e18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x785e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x785e1c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x785e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x785e20: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x785e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x785e24: 0x225102b  sltu        $v0, $s1, $a1
    ctx->pc = 0x785e24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x785e28: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x785E28u;
    {
        const bool branch_taken_0x785e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x785e28) {
            ctx->pc = 0x785E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x785E28u;
            // 0x785e2c: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x785E38u;
            goto label_785e38;
        }
    }
    ctx->pc = 0x785E30u;
    // 0x785e30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x785E30u;
    {
        const bool branch_taken_0x785e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785E30u;
        // 0x785e34: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785e30) {
            ctx->pc = 0x785E48u;
            goto label_785e48;
        }
    }
    ctx->pc = 0x785E38u;
label_785e38:
    // 0x785e38: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x785e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x785e3c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x785e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x785e40: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x785E40u;
    {
        const bool branch_taken_0x785e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x785E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785E40u;
        // 0x785e44: 0x24c80001  addiu       $t0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785e40) {
            ctx->pc = 0x785DF4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785df4;
        }
    }
    ctx->pc = 0x785E48u;
label_785e48:
    // 0x785e48: 0x107102b  sltu        $v0, $t0, $a3
    ctx->pc = 0x785e48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x785e4c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x785E4Cu;
    {
        const bool branch_taken_0x785e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x785E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785E4Cu;
        // 0x785e50: 0x1071021  addu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785e4c) {
            ctx->pc = 0x785E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785e10;
        }
    }
    ctx->pc = 0x785E54u;
label_785e54:
    // 0x785e54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x785e54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_785e58:
    // 0x785e58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x785e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x785e5c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x785e5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x785e60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x785e60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x785e64: 0x3e00008  jr          $ra
    ctx->pc = 0x785E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785E64u;
        // 0x785e68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785E6Cu;
    // 0x785e6c: 0x0  nop
    ctx->pc = 0x785e6cu;
    // NOP
}
