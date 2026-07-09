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

// Function: sub_007A4DD0
// Address: 0x7a4dd0 - 0x7a4e78
void sub_007A4DD0_0x7a4dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A4DD0_0x7a4dd0");
#endif

    switch (ctx->pc) {
        case 0x7a4e00u: goto label_7a4e00;
        case 0x7a4e20u: goto label_7a4e20;
        default: break;
    }

    ctx->pc = 0x7a4dd0u;

    // 0x7a4dd0: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x7a4dd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a4dd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7a4dd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4dd8: 0x25882  srl         $t3, $v0, 2
    ctx->pc = 0x7a4dd8u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a4ddc: 0x11600023  beqz        $t3, . + 4 + (0x23 << 2)
    ctx->pc = 0x7A4DDCu;
    {
        const bool branch_taken_0x7a4ddc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4DDCu;
        // 0x7a4de0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4ddc) {
            ctx->pc = 0x7A4E6Cu;
            goto label_7a4e6c;
        }
    }
    ctx->pc = 0x7A4DE4u;
    // 0x7a4de4: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x7a4de4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7a4de8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7a4de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7a4dec: 0x823821  addu        $a3, $a0, $v0
    ctx->pc = 0x7a4decu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a4df0: 0x90e30002  lbu         $v1, 0x2($a3)
    ctx->pc = 0x7a4df0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x7a4df4: 0x5065001d  beql        $v1, $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x7A4DF4u;
    {
        const bool branch_taken_0x7a4df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x7a4df4) {
            ctx->pc = 0x7A4DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A4DF4u;
            // 0x7a4df8: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A4E6Cu;
            goto label_7a4e6c;
        }
    }
    ctx->pc = 0x7A4DFCu;
    // 0x7a4dfc: 0x24c80001  addiu       $t0, $a2, 0x1
    ctx->pc = 0x7a4dfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7a4e00:
    // 0x7a4e00: 0x80e90004  lb          $t1, 0x4($a3)
    ctx->pc = 0x7a4e00u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7a4e04: 0x1920000e  blez        $t1, . + 4 + (0xE << 2)
    ctx->pc = 0x7A4E04u;
    {
        const bool branch_taken_0x7a4e04 = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x7A4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4E04u;
        // 0x7a4e08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4e04) {
            ctx->pc = 0x7A4E40u;
            goto label_7a4e40;
        }
    }
    ctx->pc = 0x7A4E0Cu;
    // 0x7a4e0c: 0x24e30008  addiu       $v1, $a3, 0x8
    ctx->pc = 0x7a4e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x7a4e10: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x7a4e10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a4e14: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A4E14u;
    {
        const bool branch_taken_0x7a4e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x7A4E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4E14u;
        // 0x7a4e18: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4e14) {
            ctx->pc = 0x7A4E3Cu;
            goto label_7a4e3c;
        }
    }
    ctx->pc = 0x7A4E1Cu;
    // 0x7a4e1c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7a4e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7a4e20:
    // 0x7a4e20: 0xc9102a  slt         $v0, $a2, $t1
    ctx->pc = 0x7a4e20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x7a4e24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A4E24u;
    {
        const bool branch_taken_0x7a4e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4E24u;
        // 0x7a4e28: 0x610c0  sll         $v0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4e24) {
            ctx->pc = 0x7A4E40u;
            goto label_7a4e40;
        }
    }
    ctx->pc = 0x7A4E2Cu;
    // 0x7a4e2c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7a4e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7a4e30: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x7a4e30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a4e34: 0x1465fffa  bne         $v1, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A4E34u;
    {
        const bool branch_taken_0x7a4e34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x7A4E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4E34u;
        // 0x7a4e38: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4e34) {
            ctx->pc = 0x7A4E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4e20;
        }
    }
    ctx->pc = 0x7A4E3Cu;
label_7a4e3c:
    // 0x7a4e3c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7a4e3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a4e40:
    // 0x7a4e40: 0x10b102a  slt         $v0, $t0, $t3
    ctx->pc = 0x7a4e40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x7a4e44: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A4E44u;
    {
        const bool branch_taken_0x7a4e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4E44u;
        // 0x7a4e48: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4e44) {
            ctx->pc = 0x7A4E6Cu;
            goto label_7a4e6c;
        }
    }
    ctx->pc = 0x7A4E4Cu;
    // 0x7a4e4c: 0x881021  addu        $v0, $a0, $t0
    ctx->pc = 0x7a4e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x7a4e50: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x7a4e50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7a4e54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a4e54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a4e58: 0x833821  addu        $a3, $a0, $v1
    ctx->pc = 0x7a4e58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a4e5c: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x7a4e5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x7a4e60: 0x1445ffe7  bne         $v0, $a1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x7A4E60u;
    {
        const bool branch_taken_0x7a4e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7A4E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4E60u;
        // 0x7a4e64: 0x24c80001  addiu       $t0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4e60) {
            ctx->pc = 0x7A4E00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4e00;
        }
    }
    ctx->pc = 0x7A4E68u;
    // 0x7a4e68: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7a4e68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a4e6c:
    // 0x7a4e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A4E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A4E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4E6Cu;
        // 0x7a4e70: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A4E74u;
    // 0x7a4e74: 0x0  nop
    ctx->pc = 0x7a4e74u;
    // NOP
}
