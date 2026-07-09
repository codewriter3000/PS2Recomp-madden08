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

// Function: FUN_0038f460
// Address: 0x38f460 - 0x38f4b8
void FUN_0038f460_0x38f460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038f460_0x38f460");
#endif

    switch (ctx->pc) {
        case 0x38f470u: goto label_38f470;
        default: break;
    }

    ctx->pc = 0x38f460u;

    // 0x38f460: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x38f460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x38f464: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x38F464u;
    {
        const bool branch_taken_0x38f464 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x38F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F464u;
        // 0x38f468: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f464) {
            ctx->pc = 0x38F4B0u;
            goto label_38f4b0;
        }
    }
    ctx->pc = 0x38F46Cu;
    // 0x38f46c: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x38f46cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_38f470:
    // 0x38f470: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x38f470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x38f474: 0x484821  addu        $t1, $v0, $t0
    ctx->pc = 0x38f474u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x38f478: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x38f478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x38f47c: 0x54650008  bnel        $v1, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x38F47Cu;
    {
        const bool branch_taken_0x38f47c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x38f47c) {
            ctx->pc = 0x38F480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F47Cu;
            // 0x38f480: 0x8c860010  lw          $a2, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F4A0u;
            goto label_38f4a0;
        }
    }
    ctx->pc = 0x38F484u;
    // 0x38f484: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x38f484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x38f488: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x38f488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x38f48c: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x38f48cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x38f490: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x38f490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x38f494: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x38f494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x38f498: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x38f498u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x38f49c: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x38f49cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_38f4a0:
    // 0x38f4a0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x38f4a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x38f4a4: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x38f4a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x38f4a8: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x38F4A8u;
    {
        const bool branch_taken_0x38f4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38f4a8) {
            ctx->pc = 0x38F4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F4A8u;
            // 0x38f4ac: 0x8c880008  lw          $t0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38f470;
        }
    }
    ctx->pc = 0x38F4B0u;
label_38f4b0:
    // 0x38f4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x38F4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F4B8u;
}
