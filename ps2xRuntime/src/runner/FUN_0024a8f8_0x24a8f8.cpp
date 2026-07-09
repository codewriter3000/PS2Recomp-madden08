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

// Function: FUN_0024a8f8
// Address: 0x24a8f8 - 0x24a930
void FUN_0024a8f8_0x24a8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024a8f8_0x24a8f8");
#endif

    ctx->pc = 0x24a8f8u;

    // 0x24a8f8: 0x2483fff9  addiu       $v1, $a0, -0x7
    ctx->pc = 0x24a8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967289));
    // 0x24a8fc: 0x2c620017  sltiu       $v0, $v1, 0x17
    ctx->pc = 0x24a8fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x24a900: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24A900u;
    {
        const bool branch_taken_0x24a900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A900u;
        // 0x24a904: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a900) {
            ctx->pc = 0x24A928u;
            goto label_24a928;
        }
    }
    ctx->pc = 0x24A908u;
    // 0x24a908: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24a908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24a90c: 0x24420db0  addiu       $v0, $v0, 0xDB0
    ctx->pc = 0x24a90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3504));
    // 0x24a910: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24a910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24a914: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24a914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24a918: 0x800008  jr          $a0
    ctx->pc = 0x24A918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24A920u: goto label_24a920;
            case 0x24A928u: goto label_24a928;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A918u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24A920u;
label_24a920:
    // 0x24a920: 0x3e00008  jr          $ra
    ctx->pc = 0x24A920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A920u;
        // 0x24a924: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A928u;
label_24a928:
    // 0x24a928: 0x3e00008  jr          $ra
    ctx->pc = 0x24A928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A928u;
        // 0x24a92c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A930u;
}
