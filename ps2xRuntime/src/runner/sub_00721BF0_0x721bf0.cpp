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

// Function: sub_00721BF0
// Address: 0x721bf0 - 0x721c40
void sub_00721BF0_0x721bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00721BF0_0x721bf0");
#endif

    switch (ctx->pc) {
        case 0x721c00u: goto label_721c00;
        case 0x721c18u: goto label_721c18;
        default: break;
    }

    ctx->pc = 0x721bf0u;

    // 0x721bf0: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x721BF0u;
    {
        const bool branch_taken_0x721bf0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x721BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721BF0u;
        // 0x721bf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721bf0) {
            ctx->pc = 0x721C08u;
            goto label_721c08;
        }
    }
    ctx->pc = 0x721BF8u;
    // 0x721bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x721BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x721BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x721C00u;
label_721c00:
    // 0x721c00: 0x3e00008  jr          $ra
    ctx->pc = 0x721C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x721C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721C00u;
        // 0x721c04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x721C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x721C08u;
label_721c08:
    // 0x721c08: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x721C08u;
    {
        const bool branch_taken_0x721c08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x721C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721C08u;
        // 0x721c0c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721c08) {
            ctx->pc = 0x721C34u;
            goto label_721c34;
        }
    }
    ctx->pc = 0x721C10u;
    // 0x721c10: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x721c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x721c14: 0x0  nop
    ctx->pc = 0x721c14u;
    // NOP
label_721c18:
    // 0x721c18: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x721c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x721c1c: 0x1045fff8  beq         $v0, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x721C1Cu;
    {
        const bool branch_taken_0x721c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x721C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721C1Cu;
        // 0x721c20: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721c1c) {
            ctx->pc = 0x721C00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_721c00;
        }
    }
    ctx->pc = 0x721C24u;
    // 0x721c24: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x721c24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x721c28: 0x0  nop
    ctx->pc = 0x721c28u;
    // NOP
    // 0x721c2c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x721C2Cu;
    {
        const bool branch_taken_0x721c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x721C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721C2Cu;
        // 0x721c30: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721c2c) {
            ctx->pc = 0x721C18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_721c18;
        }
    }
    ctx->pc = 0x721C34u;
label_721c34:
    // 0x721c34: 0x3e00008  jr          $ra
    ctx->pc = 0x721C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x721C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721C34u;
        // 0x721c38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x721C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x721C3Cu;
    // 0x721c3c: 0x0  nop
    ctx->pc = 0x721c3cu;
    // NOP
}
