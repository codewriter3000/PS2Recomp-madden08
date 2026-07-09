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

// Function: sub_00284D50
// Address: 0x284d50 - 0x284e88
void sub_00284D50_0x284d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00284D50_0x284d50");
#endif

    switch (ctx->pc) {
        case 0x284d90u: goto label_284d90;
        case 0x284dd0u: goto label_284dd0;
        case 0x284e10u: goto label_284e10;
        case 0x284e38u: goto label_284e38;
        case 0x284e58u: goto label_284e58;
        default: break;
    }

    ctx->pc = 0x284d50u;

    // 0x284d50: 0x8f83f5a0  lw          $v1, -0xA60($gp)
    ctx->pc = 0x284d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    // 0x284d54: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x284d54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x284d58: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x284D58u;
    {
        const bool branch_taken_0x284d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284D58u;
        // 0x284d5c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284d58) {
            ctx->pc = 0x284E78u;
            goto label_284e78;
        }
    }
    ctx->pc = 0x284D60u;
    // 0x284d60: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x284d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x284d64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x284d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x284d68: 0x24424450  addiu       $v0, $v0, 0x4450
    ctx->pc = 0x284d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17488));
    // 0x284d6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x284d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x284d70: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x284d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x284d74: 0x800008  jr          $a0
    ctx->pc = 0x284D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x284D7Cu: goto label_284d7c;
            case 0x284DB8u: goto label_284db8;
            case 0x284DF8u: goto label_284df8;
            case 0x284E40u: goto label_284e40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284D74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x284D7Cu;
label_284d7c:
    // 0x284d7c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x284d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x284d80: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x284d80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284d84: 0x24454d00  addiu       $a1, $v0, 0x4D00
    ctx->pc = 0x284d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19712));
    // 0x284d88: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x284d88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x284d8c: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x284d8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
label_284d90:
    // 0x284d90: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x284d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x284d94: 0x10460028  beq         $v0, $a2, . + 4 + (0x28 << 2)
    ctx->pc = 0x284D94u;
    {
        const bool branch_taken_0x284d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x284D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284D94u;
        // 0x284d98: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284d94) {
            ctx->pc = 0x284E38u;
            goto label_284e38;
        }
    }
    ctx->pc = 0x284D9Cu;
    // 0x284d9c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x284d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x284da0: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x284da0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x284da4: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x284da4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x284da8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x284DA8u;
    {
        const bool branch_taken_0x284da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284DA8u;
        // 0x284dac: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284da8) {
            ctx->pc = 0x284D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_284d90;
        }
    }
    ctx->pc = 0x284DB0u;
    // 0x284db0: 0x3e00008  jr          $ra
    ctx->pc = 0x284DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284DB0u;
        // 0x284db4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284DB8u;
label_284db8:
    // 0x284db8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x284db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x284dbc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x284dbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284dc0: 0x24454ca0  addiu       $a1, $v0, 0x4CA0
    ctx->pc = 0x284dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19616));
    // 0x284dc4: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x284dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x284dc8: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x284dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x284dcc: 0x0  nop
    ctx->pc = 0x284dccu;
    // NOP
label_284dd0:
    // 0x284dd0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x284dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x284dd4: 0x10460018  beq         $v0, $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x284DD4u;
    {
        const bool branch_taken_0x284dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x284DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284DD4u;
        // 0x284dd8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284dd4) {
            ctx->pc = 0x284E38u;
            goto label_284e38;
        }
    }
    ctx->pc = 0x284DDCu;
    // 0x284ddc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x284ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x284de0: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x284de0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x284de4: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x284de4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x284de8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x284DE8u;
    {
        const bool branch_taken_0x284de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284DE8u;
        // 0x284dec: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284de8) {
            ctx->pc = 0x284DD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_284dd0;
        }
    }
    ctx->pc = 0x284DF0u;
    // 0x284df0: 0x3e00008  jr          $ra
    ctx->pc = 0x284DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284DF0u;
        // 0x284df4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284DF8u;
label_284df8:
    // 0x284df8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x284df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x284dfc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x284dfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284e00: 0x24454cd8  addiu       $a1, $v0, 0x4CD8
    ctx->pc = 0x284e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19672));
    // 0x284e04: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x284e04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x284e08: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x284e08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x284e0c: 0x0  nop
    ctx->pc = 0x284e0cu;
    // NOP
label_284e10:
    // 0x284e10: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x284e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x284e14: 0x10460008  beq         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x284E14u;
    {
        const bool branch_taken_0x284e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x284E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284E14u;
        // 0x284e18: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284e14) {
            ctx->pc = 0x284E38u;
            goto label_284e38;
        }
    }
    ctx->pc = 0x284E1Cu;
    // 0x284e1c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x284e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x284e20: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x284e20u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x284e24: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x284e24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x284e28: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x284E28u;
    {
        const bool branch_taken_0x284e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284E28u;
        // 0x284e2c: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284e28) {
            ctx->pc = 0x284E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_284e10;
        }
    }
    ctx->pc = 0x284E30u;
    // 0x284e30: 0x3e00008  jr          $ra
    ctx->pc = 0x284E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284E30u;
        // 0x284e34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284E38u;
label_284e38:
    // 0x284e38: 0x3e00008  jr          $ra
    ctx->pc = 0x284E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284E38u;
        // 0x284e3c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284E40u;
label_284e40:
    // 0x284e40: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x284e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x284e44: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x284e44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284e48: 0x24454cb8  addiu       $a1, $v0, 0x4CB8
    ctx->pc = 0x284e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19640));
    // 0x284e4c: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x284e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x284e50: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x284e50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x284e54: 0x0  nop
    ctx->pc = 0x284e54u;
    // NOP
label_284e58:
    // 0x284e58: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x284e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x284e5c: 0x1046fff6  beq         $v0, $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x284E5Cu;
    {
        const bool branch_taken_0x284e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x284E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284E5Cu;
        // 0x284e60: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284e5c) {
            ctx->pc = 0x284E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_284e38;
        }
    }
    ctx->pc = 0x284E64u;
    // 0x284e64: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x284e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x284e68: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x284e68u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x284e6c: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x284e6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x284e70: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x284E70u;
    {
        const bool branch_taken_0x284e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284E70u;
        // 0x284e74: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284e70) {
            ctx->pc = 0x284E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_284e58;
        }
    }
    ctx->pc = 0x284E78u;
label_284e78:
    // 0x284e78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x284e78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x284E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284E84u;
    // 0x284e84: 0x0  nop
    ctx->pc = 0x284e84u;
    // NOP
}
