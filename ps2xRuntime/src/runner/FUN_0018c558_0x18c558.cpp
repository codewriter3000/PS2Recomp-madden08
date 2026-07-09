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

// Function: FUN_0018c558
// Address: 0x18c558 - 0x18c598
void FUN_0018c558_0x18c558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018c558_0x18c558");
#endif

    ctx->pc = 0x18c558u;

    // 0x18c558: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x18c558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x18c55c: 0x3c025259  lui         $v0, 0x5259
    ctx->pc = 0x18c55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21081 << 16));
    // 0x18c560: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x18c560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x18c564: 0x34425070  ori         $v0, $v0, 0x5070
    ctx->pc = 0x18c564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20592);
    // 0x18c568: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18C568u;
    {
        const bool branch_taken_0x18c568 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C568u;
        // 0x18c56c: 0x8f85d670  lw          $a1, -0x2990($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c568) {
            ctx->pc = 0x18C588u;
            goto label_18c588;
        }
    }
    ctx->pc = 0x18C570u;
    // 0x18c570: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x18c570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x18c574: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x18c574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x18c578: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C578u;
    {
        const bool branch_taken_0x18c578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18c578) {
            ctx->pc = 0x18C57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C578u;
            // 0x18c57c: 0x8ca30044  lw          $v1, 0x44($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C58Cu;
            goto label_18c58c;
        }
    }
    ctx->pc = 0x18C580u;
    // 0x18c580: 0x3e00008  jr          $ra
    ctx->pc = 0x18C580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C580u;
        // 0x18c584: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C588u;
label_18c588:
    // 0x18c588: 0x8ca30048  lw          $v1, 0x48($a1)
    ctx->pc = 0x18c588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
label_18c58c:
    // 0x18c58c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x18c58cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c590: 0x3e00008  jr          $ra
    ctx->pc = 0x18C590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C598u;
}
