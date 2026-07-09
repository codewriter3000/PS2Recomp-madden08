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

// Function: sub_0032DBE8
// Address: 0x32dbe8 - 0x32dc18
void sub_0032DBE8_0x32dbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032DBE8_0x32dbe8");
#endif

    ctx->pc = 0x32dbe8u;

    // 0x32dbe8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x32dbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32dbec: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x32dbecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32dbf0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DBF0u;
    {
        const bool branch_taken_0x32dbf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DBF0u;
        // 0x32dbf4: 0x518c0  sll         $v1, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dbf0) {
            ctx->pc = 0x32DC00u;
            goto label_32dc00;
        }
    }
    ctx->pc = 0x32DBF8u;
    // 0x32dbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x32DBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DBF8u;
        // 0x32dbfc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DC00u;
label_32dc00:
    // 0x32dc00: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x32dc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x32dc04: 0x3e00008  jr          $ra
    ctx->pc = 0x32DC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DC04u;
        // 0x32dc08: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DC0Cu;
    // 0x32dc0c: 0x0  nop
    ctx->pc = 0x32dc0cu;
    // NOP
    // 0x32dc10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32dc10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dc14: 0x0  nop
    ctx->pc = 0x32dc14u;
    // NOP
}
