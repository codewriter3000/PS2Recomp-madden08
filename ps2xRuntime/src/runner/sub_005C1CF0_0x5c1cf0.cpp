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

// Function: sub_005C1CF0
// Address: 0x5c1cf0 - 0x5c1db8
void sub_005C1CF0_0x5c1cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C1CF0_0x5c1cf0");
#endif

    switch (ctx->pc) {
        case 0x5c1d2cu: goto label_5c1d2c;
        case 0x5c1d80u: goto label_5c1d80;
        default: break;
    }

    ctx->pc = 0x5c1cf0u;

    // 0x5c1cf0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x5c1cf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1cf4: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x5c1cf4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5c1cf8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5c1cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5c1cfc: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5C1CFCu;
    {
        const bool branch_taken_0x5c1cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C1D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1CFCu;
        // 0x5c1d00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1cfc) {
            ctx->pc = 0x5C1DACu;
            goto label_5c1dac;
        }
    }
    ctx->pc = 0x5C1D04u;
    // 0x5c1d04: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5c1d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5c1d08: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5c1d08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1d0c: 0x2442e3d0  addiu       $v0, $v0, -0x1C30
    ctx->pc = 0x5c1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960080));
    // 0x5c1d10: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x5c1d10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x92E444u));
    // 0x5c1d14: 0x14660004  bne         $v1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C1D14u;
    {
        const bool branch_taken_0x5c1d14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x5C1D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1D14u;
        // 0x5c1d18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1d14) {
            ctx->pc = 0x5C1D28u;
            goto label_5c1d28;
        }
    }
    ctx->pc = 0x5C1D1Cu;
    // 0x5c1d1c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5C1D1Cu;
    {
        const bool branch_taken_0x5c1d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1D1Cu;
        // 0x5c1d20: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1d1c) {
            ctx->pc = 0x5C1D54u;
            goto label_5c1d54;
        }
    }
    ctx->pc = 0x5C1D24u;
    // 0x5c1d24: 0x0  nop
    ctx->pc = 0x5c1d24u;
    // NOP
label_5c1d28:
    // 0x5c1d28: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x5c1d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_5c1d2c:
    // 0x5c1d2c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5c1d2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c1d30: 0x2ca3001d  sltiu       $v1, $a1, 0x1D
    ctx->pc = 0x5c1d30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x5c1d34: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C1D34u;
    {
        const bool branch_taken_0x5c1d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1D34u;
        // 0x5c1d38: 0x2502e3d0  addiu       $v0, $t0, -0x1C30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1d34) {
            ctx->pc = 0x5C1D54u;
            goto label_5c1d54;
        }
    }
    ctx->pc = 0x5C1D3Cu;
    // 0x5c1d3c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x5c1d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5c1d40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c1d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c1d44: 0x8c440074  lw          $a0, 0x74($v0)
    ctx->pc = 0x5c1d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x5c1d48: 0x1486fff8  bne         $a0, $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5C1D48u;
    {
        const bool branch_taken_0x5c1d48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x5C1D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1D48u;
        // 0x5c1d4c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1d48) {
            ctx->pc = 0x5C1D2Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c1d2c;
        }
    }
    ctx->pc = 0x5C1D50u;
    // 0x5c1d50: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5c1d50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c1d54:
    // 0x5c1d54: 0x14e00015  bnez        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x5C1D54u;
    {
        const bool branch_taken_0x5c1d54 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1D54u;
        // 0x5c1d58: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1d54) {
            ctx->pc = 0x5C1DACu;
            goto label_5c1dac;
        }
    }
    ctx->pc = 0x5C1D5Cu;
    // 0x5c1d5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c1d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1d60: 0x8c62e3d0  lw          $v0, -0x1C30($v1)
    ctx->pc = 0x5c1d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960080)));
    // 0x5c1d64: 0x10460011  beq         $v0, $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x5C1D64u;
    {
        const bool branch_taken_0x5c1d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x5C1D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1D64u;
        // 0x5c1d68: 0x2464e3d0  addiu       $a0, $v1, -0x1C30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1d64) {
            ctx->pc = 0x5C1DACu;
            goto label_5c1dac;
        }
    }
    ctx->pc = 0x5C1D6Cu;
    // 0x5c1d6c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C1D6Cu;
    {
        const bool branch_taken_0x5c1d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1D6Cu;
        // 0x5c1d70: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1d6c) {
            ctx->pc = 0x5C1D80u;
            goto label_5c1d80;
        }
    }
    ctx->pc = 0x5C1D74u;
    // 0x5c1d74: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C1D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1D74u;
        // 0x5c1d78: 0xac66e3d0  sw          $a2, -0x1C30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294960080), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C1D7Cu;
    // 0x5c1d7c: 0x0  nop
    ctx->pc = 0x5c1d7cu;
    // NOP
label_5c1d80:
    // 0x5c1d80: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5c1d80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c1d84: 0x2ca3001d  sltiu       $v1, $a1, 0x1D
    ctx->pc = 0x5c1d84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x5c1d88: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C1D88u;
    {
        const bool branch_taken_0x5c1d88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1D88u;
        // 0x5c1d8c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1d88) {
            ctx->pc = 0x5C1DACu;
            goto label_5c1dac;
        }
    }
    ctx->pc = 0x5C1D90u;
    // 0x5c1d90: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5c1d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5c1d94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c1d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c1d98: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C1D98u;
    {
        const bool branch_taken_0x5c1d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x5c1d98) {
            ctx->pc = 0x5C1DACu;
            goto label_5c1dac;
        }
    }
    ctx->pc = 0x5C1DA0u;
    // 0x5c1da0: 0x5460fff7  bnel        $v1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5C1DA0u;
    {
        const bool branch_taken_0x5c1da0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c1da0) {
            ctx->pc = 0x5C1DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C1DA0u;
            // 0x5c1da4: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C1D80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c1d80;
        }
    }
    ctx->pc = 0x5C1DA8u;
    // 0x5c1da8: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x5c1da8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_5c1dac:
    // 0x5c1dac: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C1DB4u;
    // 0x5c1db4: 0x0  nop
    ctx->pc = 0x5c1db4u;
    // NOP
}
