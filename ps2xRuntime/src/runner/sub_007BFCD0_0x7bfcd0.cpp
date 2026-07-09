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

// Function: sub_007BFCD0
// Address: 0x7bfcd0 - 0x7bfd18
void sub_007BFCD0_0x7bfcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BFCD0_0x7bfcd0");
#endif

    ctx->pc = 0x7bfcd0u;

    // 0x7bfcd0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bfcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bfcd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7bfcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7bfcd8: 0x8c447a28  lw          $a0, 0x7A28($v0)
    ctx->pc = 0x7bfcd8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x957A28u));
    // 0x7bfcdc: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7BFCDCu;
    {
        const bool branch_taken_0x7bfcdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x7BFCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFCDCu;
        // 0x7bfce0: 0x2c820002  sltiu       $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfcdc) {
            ctx->pc = 0x7BFD04u;
            goto label_7bfd04;
        }
    }
    ctx->pc = 0x7BFCE4u;
    // 0x7bfce4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BFCE4u;
    {
        const bool branch_taken_0x7bfce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BFCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFCE4u;
        // 0x7bfce8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfce4) {
            ctx->pc = 0x7BFCFCu;
            goto label_7bfcfc;
        }
    }
    ctx->pc = 0x7BFCECu;
    // 0x7bfcec: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BFCECu;
    {
        const bool branch_taken_0x7bfcec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BFCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFCECu;
        // 0x7bfcf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfcec) {
            ctx->pc = 0x7BFD04u;
            goto label_7bfd04;
        }
    }
    ctx->pc = 0x7BFCF4u;
    // 0x7bfcf4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7BFCF4u;
    {
        const bool branch_taken_0x7bfcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bfcf4) {
            ctx->pc = 0x7BFD0Cu;
            goto label_7bfd0c;
        }
    }
    ctx->pc = 0x7BFCFCu;
label_7bfcfc:
    // 0x7bfcfc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFCFCu;
        // 0x7bfd00: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFD04u;
label_7bfd04:
    // 0x7bfd04: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFD04u;
        // 0x7bfd08: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFD0Cu;
label_7bfd0c:
    // 0x7bfd0c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFD14u;
    // 0x7bfd14: 0x0  nop
    ctx->pc = 0x7bfd14u;
    // NOP
}
