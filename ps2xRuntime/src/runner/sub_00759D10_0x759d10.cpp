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

// Function: sub_00759D10
// Address: 0x759d10 - 0x759df8
void sub_00759D10_0x759d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00759D10_0x759d10");
#endif

    switch (ctx->pc) {
        case 0x759d38u: goto label_759d38;
        case 0x759d7cu: goto label_759d7c;
        case 0x759da0u: goto label_759da0;
        default: break;
    }

    ctx->pc = 0x759d10u;

    // 0x759d10: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x759d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x759d14: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x759d14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759d18: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x759d18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x759d1c: 0x24440002  addiu       $a0, $v0, 0x2
    ctx->pc = 0x759d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x759d20: 0x14c00018  bnez        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x759D20u;
    {
        const bool branch_taken_0x759d20 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x759D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759D20u;
        // 0x759d24: 0x904a0000  lbu         $t2, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759d20) {
            ctx->pc = 0x759D84u;
            goto label_759d84;
        }
    }
    ctx->pc = 0x759D28u;
    // 0x759d28: 0x11400014  beqz        $t2, . + 4 + (0x14 << 2)
    ctx->pc = 0x759D28u;
    {
        const bool branch_taken_0x759d28 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x759D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759D28u;
        // 0x759d2c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759d28) {
            ctx->pc = 0x759D7Cu;
            goto label_759d7c;
        }
    }
    ctx->pc = 0x759D30u;
    // 0x759d30: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x759d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759d34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x759d34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_759d38:
    // 0x759d38: 0x8d230030  lw          $v1, 0x30($t1)
    ctx->pc = 0x759d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x759d3c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x759d3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x759d40: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x759d40u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x759d44: 0xea282b  sltu        $a1, $a3, $t2
    ctx->pc = 0x759d44u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x759d48: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x759d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x759d4c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x759d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x759d50: 0x8d220030  lw          $v0, 0x30($t1)
    ctx->pc = 0x759d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x759d54: 0x94c40002  lhu         $a0, 0x2($a2)
    ctx->pc = 0x759d54u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x759d58: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x759d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x759d5c: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x759d5cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x759d60: 0x8d230030  lw          $v1, 0x30($t1)
    ctx->pc = 0x759d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x759d64: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x759d64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x759d68: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x759d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x759d6c: 0x24c60006  addiu       $a2, $a2, 0x6
    ctx->pc = 0x759d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x759d70: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x759d70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x759d74: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x759D74u;
    {
        const bool branch_taken_0x759d74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x759D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759D74u;
        // 0x759d78: 0x25080006  addiu       $t0, $t0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759d74) {
            ctx->pc = 0x759D38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_759d38;
        }
    }
    ctx->pc = 0x759D7Cu;
label_759d7c:
    // 0x759d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x759D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x759D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x759D84u;
label_759d84:
    // 0x759d84: 0x0  nop
    ctx->pc = 0x759d84u;
    // NOP
    // 0x759d88: 0x0  nop
    ctx->pc = 0x759d88u;
    // NOP
    // 0x759d8c: 0x0  nop
    ctx->pc = 0x759d8cu;
    // NOP
    // 0x759d90: 0x1140fffa  beqz        $t2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x759D90u;
    {
        const bool branch_taken_0x759d90 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x759D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759D90u;
        // 0x759d94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759d90) {
            ctx->pc = 0x759D7Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_759d7c;
        }
    }
    ctx->pc = 0x759D98u;
    // 0x759d98: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x759d98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759d9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x759d9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_759da0:
    // 0x759da0: 0x8d220030  lw          $v0, 0x30($t1)
    ctx->pc = 0x759da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x759da4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x759da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x759da8: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x759da8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x759dac: 0xea282b  sltu        $a1, $a3, $t2
    ctx->pc = 0x759dacu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x759db0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x759db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x759db4: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x759db4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x759db8: 0x94c30002  lhu         $v1, 0x2($a2)
    ctx->pc = 0x759db8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x759dbc: 0x8d220030  lw          $v0, 0x30($t1)
    ctx->pc = 0x759dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x759dc0: 0x31823  negu        $v1, $v1
    ctx->pc = 0x759dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x759dc4: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x759dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x759dc8: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x759dc8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x759dcc: 0x94c40004  lhu         $a0, 0x4($a2)
    ctx->pc = 0x759dccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x759dd0: 0x8d220030  lw          $v0, 0x30($t1)
    ctx->pc = 0x759dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x759dd4: 0x24c60006  addiu       $a2, $a2, 0x6
    ctx->pc = 0x759dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x759dd8: 0x42023  negu        $a0, $a0
    ctx->pc = 0x759dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x759ddc: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x759ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x759de0: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x759de0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x759de4: 0x14a0ffee  bnez        $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x759DE4u;
    {
        const bool branch_taken_0x759de4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x759DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759DE4u;
        // 0x759de8: 0x25080006  addiu       $t0, $t0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759de4) {
            ctx->pc = 0x759DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_759da0;
        }
    }
    ctx->pc = 0x759DECu;
    // 0x759dec: 0x3e00008  jr          $ra
    ctx->pc = 0x759DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x759DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x759DF4u;
    // 0x759df4: 0x0  nop
    ctx->pc = 0x759df4u;
    // NOP
}
