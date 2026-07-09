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

// Function: sub_003E5D70
// Address: 0x3e5d70 - 0x3e5df8
void sub_003E5D70_0x3e5d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E5D70_0x3e5d70");
#endif

    switch (ctx->pc) {
        case 0x3e5d98u: goto label_3e5d98;
        case 0x3e5dd0u: goto label_3e5dd0;
        default: break;
    }

    ctx->pc = 0x3e5d70u;

    // 0x3e5d70: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E5D70u;
    {
        const bool branch_taken_0x3e5d70 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E5D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5D70u;
        // 0x3e5d74: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5d70) {
            ctx->pc = 0x3E5D80u;
            goto label_3e5d80;
        }
    }
    ctx->pc = 0x3E5D78u;
    // 0x3e5d78: 0x3e00008  jr          $ra
    ctx->pc = 0x3E5D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E5D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5D78u;
        // 0x3e5d7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E5D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5D80u;
label_3e5d80:
    // 0x3e5d80: 0x14c0000d  bnez        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x3E5D80u;
    {
        const bool branch_taken_0x3e5d80 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E5D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5D80u;
        // 0x3e5d84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5d80) {
            ctx->pc = 0x3E5DB8u;
            goto label_3e5db8;
        }
    }
    ctx->pc = 0x3E5D88u;
    // 0x3e5d88: 0x80a20a88  lb          $v0, 0xA88($a1)
    ctx->pc = 0x3e5d88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2696)));
    // 0x3e5d8c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3E5D8Cu;
    {
        const bool branch_taken_0x3e5d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5D8Cu;
        // 0x3e5d90: 0x24a50a88  addiu       $a1, $a1, 0xA88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5d8c) {
            ctx->pc = 0x3E5DE8u;
            goto label_3e5de8;
        }
    }
    ctx->pc = 0x3E5D94u;
    // 0x3e5d94: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3e5d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3e5d98:
    // 0x3e5d98: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x3e5d98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x3e5d9c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3E5D9Cu;
    {
        const bool branch_taken_0x3e5d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5D9Cu;
        // 0x3e5da0: 0x24a50034  addiu       $a1, $a1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5d9c) {
            ctx->pc = 0x3E5DE8u;
            goto label_3e5de8;
        }
    }
    ctx->pc = 0x3E5DA4u;
    // 0x3e5da4: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x3e5da4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e5da8: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3E5DA8u;
    {
        const bool branch_taken_0x3e5da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e5da8) {
            ctx->pc = 0x3E5DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E5DA8u;
            // 0x3e5dac: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E5D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e5d98;
        }
    }
    ctx->pc = 0x3E5DB0u;
    // 0x3e5db0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E5DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E5DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5DB0u;
        // 0x3e5db4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E5DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5DB8u;
label_3e5db8:
    // 0x3e5db8: 0x14c2000c  bne         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3E5DB8u;
    {
        const bool branch_taken_0x3e5db8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E5DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5DB8u;
        // 0x3e5dbc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5db8) {
            ctx->pc = 0x3E5DECu;
            goto label_3e5dec;
        }
    }
    ctx->pc = 0x3E5DC0u;
    // 0x3e5dc0: 0x80a21f0c  lb          $v0, 0x1F0C($a1)
    ctx->pc = 0x3e5dc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 7948)));
    // 0x3e5dc4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E5DC4u;
    {
        const bool branch_taken_0x3e5dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5DC4u;
        // 0x3e5dc8: 0x24a51f0c  addiu       $a1, $a1, 0x1F0C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7948));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5dc4) {
            ctx->pc = 0x3E5DE8u;
            goto label_3e5de8;
        }
    }
    ctx->pc = 0x3E5DCCu;
    // 0x3e5dcc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3e5dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3e5dd0:
    // 0x3e5dd0: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x3e5dd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x3e5dd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E5DD4u;
    {
        const bool branch_taken_0x3e5dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5DD4u;
        // 0x3e5dd8: 0x24a50034  addiu       $a1, $a1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5dd4) {
            ctx->pc = 0x3E5DE8u;
            goto label_3e5de8;
        }
    }
    ctx->pc = 0x3E5DDCu;
    // 0x3e5ddc: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x3e5ddcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e5de0: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3E5DE0u;
    {
        const bool branch_taken_0x3e5de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e5de0) {
            ctx->pc = 0x3E5DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E5DE0u;
            // 0x3e5de4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E5DD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e5dd0;
        }
    }
    ctx->pc = 0x3E5DE8u;
label_3e5de8:
    // 0x3e5de8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3e5de8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3e5dec:
    // 0x3e5dec: 0x3e00008  jr          $ra
    ctx->pc = 0x3E5DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E5DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5DF4u;
    // 0x3e5df4: 0x0  nop
    ctx->pc = 0x3e5df4u;
    // NOP
}
