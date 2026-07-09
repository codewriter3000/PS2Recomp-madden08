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

// Function: FUN_00552880
// Address: 0x552880 - 0x5528b8
void FUN_00552880_0x552880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552880_0x552880");
#endif

    switch (ctx->pc) {
        case 0x552890u: goto label_552890;
        default: break;
    }

    ctx->pc = 0x552880u;

    // 0x552880: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x552880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x552884: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x552884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552888: 0x27868f38  addiu       $a2, $gp, -0x70C8
    ctx->pc = 0x552888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938424));
    // 0x55288c: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x55288cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_552890:
    // 0x552890: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x552890u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x552894: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x552894u;
    {
        const bool branch_taken_0x552894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x552894) {
            ctx->pc = 0x552898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x552894u;
            // 0x552898: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5528A4u;
            goto label_5528a4;
        }
    }
    ctx->pc = 0x55289Cu;
    // 0x55289c: 0x3e00008  jr          $ra
    ctx->pc = 0x55289Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5528A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55289Cu;
        // 0x5528a0: 0x30a200ff  andi        $v0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55289Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5528A4u;
label_5528a4:
    // 0x5528a4: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x5528a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5528a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5528A8u;
    {
        const bool branch_taken_0x5528a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5528ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5528A8u;
        // 0x5528ac: 0xa61021  addu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5528a8) {
            ctx->pc = 0x552890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_552890;
        }
    }
    ctx->pc = 0x5528B0u;
    // 0x5528b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5528B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5528B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5528B0u;
        // 0x5528b4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5528B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5528B8u;
}
