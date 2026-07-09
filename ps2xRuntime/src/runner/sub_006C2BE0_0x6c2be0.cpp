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

// Function: sub_006C2BE0
// Address: 0x6c2be0 - 0x6c2c10
void sub_006C2BE0_0x6c2be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2BE0_0x6c2be0");
#endif

    ctx->pc = 0x6c2be0u;

    // 0x6c2be0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C2BE0u;
    {
        const bool branch_taken_0x6c2be0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2BE0u;
        // 0x6c2be4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2be0) {
            ctx->pc = 0x6C2BF8u;
            goto label_6c2bf8;
        }
    }
    ctx->pc = 0x6C2BE8u;
    // 0x6c2be8: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C2BE8u;
    {
        const bool branch_taken_0x6c2be8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C2BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2BE8u;
        // 0x6c2bec: 0x24020091  addiu       $v0, $zero, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2be8) {
            ctx->pc = 0x6C2BFCu;
            goto label_6c2bfc;
        }
    }
    ctx->pc = 0x6C2BF0u;
    // 0x6c2bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2BF8u;
label_6c2bf8:
    // 0x6c2bf8: 0x24020081  addiu       $v0, $zero, 0x81
    ctx->pc = 0x6c2bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
label_6c2bfc:
    // 0x6c2bfc: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x6c2bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x6c2c00: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2c00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2c04: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2C04u;
        // 0x6c2c08: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2C0Cu;
    // 0x6c2c0c: 0x0  nop
    ctx->pc = 0x6c2c0cu;
    // NOP
}
