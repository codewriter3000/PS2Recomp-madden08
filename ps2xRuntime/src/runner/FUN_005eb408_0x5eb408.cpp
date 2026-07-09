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

// Function: FUN_005eb408
// Address: 0x5eb408 - 0x5eb480
void FUN_005eb408_0x5eb408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eb408_0x5eb408");
#endif

    switch (ctx->pc) {
        case 0x5eb428u: goto label_5eb428;
        case 0x5eb458u: goto label_5eb458;
        default: break;
    }

    ctx->pc = 0x5eb408u;

    // 0x5eb408: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5eb408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5eb40c: 0x244368e8  addiu       $v1, $v0, 0x68E8
    ctx->pc = 0x5eb40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 26856));
    // 0x5eb410: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x5eb410u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8668ECu));
    // 0x5eb414: 0x1044000b  beq         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x5EB414u;
    {
        const bool branch_taken_0x5eb414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x5EB418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB414u;
        // 0x5eb418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb414) {
            ctx->pc = 0x5EB444u;
            goto label_5eb444;
        }
    }
    ctx->pc = 0x5EB41Cu;
    // 0x5eb41c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x5eb41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x5eb420: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x5eb420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5eb424: 0x0  nop
    ctx->pc = 0x5eb424u;
    // NOP
label_5eb428:
    // 0x5eb428: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x5eb428u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5eb42c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EB42Cu;
    {
        const bool branch_taken_0x5eb42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB42Cu;
        // 0x5eb430: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb42c) {
            ctx->pc = 0x5EB444u;
            goto label_5eb444;
        }
    }
    ctx->pc = 0x5EB434u;
    // 0x5eb434: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5eb434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5eb438: 0x0  nop
    ctx->pc = 0x5eb438u;
    // NOP
    // 0x5eb43c: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5EB43Cu;
    {
        const bool branch_taken_0x5eb43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x5eb43c) {
            ctx->pc = 0x5EB440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EB43Cu;
            // 0x5eb440: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EB428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5eb428;
        }
    }
    ctx->pc = 0x5EB444u;
label_5eb444:
    // 0x5eb444: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5eb444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5eb448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eb448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb44c: 0x244202c8  addiu       $v0, $v0, 0x2C8
    ctx->pc = 0x5eb44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 712));
    // 0x5eb450: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x5eb450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5eb454: 0x0  nop
    ctx->pc = 0x5eb454u;
    // NOP
label_5eb458:
    // 0x5eb458: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5eb458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5eb45c: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EB45Cu;
    {
        const bool branch_taken_0x5eb45c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x5EB460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB45Cu;
        // 0x5eb460: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb45c) {
            ctx->pc = 0x5EB46Cu;
            goto label_5eb46c;
        }
    }
    ctx->pc = 0x5EB464u;
    // 0x5eb464: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB464u;
        // 0x5eb468: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB46Cu;
label_5eb46c:
    // 0x5eb46c: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x5eb46cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5eb470: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5EB470u;
    {
        const bool branch_taken_0x5eb470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EB474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB470u;
        // 0x5eb474: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb470) {
            ctx->pc = 0x5EB458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5eb458;
        }
    }
    ctx->pc = 0x5EB478u;
    // 0x5eb478: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB478u;
        // 0x5eb47c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB480u;
}
