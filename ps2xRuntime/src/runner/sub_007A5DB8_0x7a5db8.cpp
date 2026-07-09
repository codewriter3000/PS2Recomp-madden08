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

// Function: sub_007A5DB8
// Address: 0x7a5db8 - 0x7a5e20
void sub_007A5DB8_0x7a5db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5DB8_0x7a5db8");
#endif

    switch (ctx->pc) {
        case 0x7a5dd8u: goto label_7a5dd8;
        default: break;
    }

    ctx->pc = 0x7a5db8u;

    // 0x7a5db8: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7a5db8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7a5dbc: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7a5dbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7a5dc0: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x7a5dc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7a5dc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7a5dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5dc8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7A5DC8u;
    {
        const bool branch_taken_0x7a5dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5DC8u;
        // 0x7a5dcc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5dc8) {
            ctx->pc = 0x7A5E14u;
            goto label_7a5e14;
        }
    }
    ctx->pc = 0x7A5DD0u;
    // 0x7a5dd0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7a5dd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5dd4: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x7a5dd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7a5dd8:
    // 0x7a5dd8: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x7a5dd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x7a5ddc: 0x5449000a  bnel        $v0, $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x7A5DDCu;
    {
        const bool branch_taken_0x7a5ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x7a5ddc) {
            ctx->pc = 0x7A5DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A5DDCu;
            // 0x7a5de0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A5E08u;
            goto label_7a5e08;
        }
    }
    ctx->pc = 0x7A5DE4u;
    // 0x7a5de4: 0x94a20008  lhu         $v0, 0x8($a1)
    ctx->pc = 0x7a5de4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7a5de8: 0x54460007  bnel        $v0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A5DE8u;
    {
        const bool branch_taken_0x7a5de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7a5de8) {
            ctx->pc = 0x7A5DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A5DE8u;
            // 0x7a5dec: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A5E08u;
            goto label_7a5e08;
        }
    }
    ctx->pc = 0x7A5DF0u;
    // 0x7a5df0: 0x14870003  bne         $a0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A5DF0u;
    {
        const bool branch_taken_0x7a5df0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        ctx->pc = 0x7A5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5DF0u;
        // 0x7a5df4: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5df0) {
            ctx->pc = 0x7A5E00u;
            goto label_7a5e00;
        }
    }
    ctx->pc = 0x7A5DF8u;
    // 0x7a5df8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5DF8u;
        // 0x7a5dfc: 0x3062ffff  andi        $v0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5E00u;
label_7a5e00:
    // 0x7a5e00: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x7a5e00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7a5e04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7a5e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7a5e08:
    // 0x7a5e08: 0x68102a  slt         $v0, $v1, $t0
    ctx->pc = 0x7a5e08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7a5e0c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7A5E0Cu;
    {
        const bool branch_taken_0x7a5e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A5E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5E0Cu;
        // 0x7a5e10: 0x24a5007c  addiu       $a1, $a1, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5e0c) {
            ctx->pc = 0x7A5DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5dd8;
        }
    }
    ctx->pc = 0x7A5E14u;
label_7a5e14:
    // 0x7a5e14: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5E14u;
        // 0x7a5e18: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5E1Cu;
    // 0x7a5e1c: 0x0  nop
    ctx->pc = 0x7a5e1cu;
    // NOP
}
