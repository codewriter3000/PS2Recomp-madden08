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

// Function: FUN_0021ccf0
// Address: 0x21ccf0 - 0x21cd30
void FUN_0021ccf0_0x21ccf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021ccf0_0x21ccf0");
#endif

    ctx->pc = 0x21ccf0u;

    // 0x21ccf0: 0x28820015  slti        $v0, $a0, 0x15
    ctx->pc = 0x21ccf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x21ccf4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21CCF4u;
    {
        const bool branch_taken_0x21ccf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CCF4u;
        // 0x21ccf8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ccf4) {
            ctx->pc = 0x21CD24u;
            goto label_21cd24;
        }
    }
    ctx->pc = 0x21CCFCu;
    // 0x21ccfc: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21ccfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21cd00: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21cd00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21cd04: 0x24420d58  addiu       $v0, $v0, 0xD58
    ctx->pc = 0x21cd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3416));
    // 0x21cd08: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x21cd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21cd0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cd10: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x21cd10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21cd14: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x21cd14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21cd18: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x21cd18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x21cd1c: 0x3e00008  jr          $ra
    ctx->pc = 0x21CD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CD1Cu;
        // 0x21cd20: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CD1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CD24u;
label_21cd24:
    // 0x21cd24: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x21cd24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x21cd28: 0x3e00008  jr          $ra
    ctx->pc = 0x21CD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CD28u;
        // 0x21cd2c: 0xacc00000  sw          $zero, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CD30u;
}
