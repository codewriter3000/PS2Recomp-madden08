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

// Function: sub_00781558
// Address: 0x781558 - 0x781578
void sub_00781558_0x781558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781558_0x781558");
#endif

    ctx->pc = 0x781558u;

    // 0x781558: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x781558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x78155c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x78155Cu;
    {
        const bool branch_taken_0x78155c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x781560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78155Cu;
        // 0x781560: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78155c) {
            ctx->pc = 0x78156Cu;
            goto label_78156c;
        }
    }
    ctx->pc = 0x781564u;
    // 0x781564: 0x3e00008  jr          $ra
    ctx->pc = 0x781564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781564u;
        // 0x781568: 0xac800018  sw          $zero, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78156Cu;
label_78156c:
    // 0x78156c: 0x3e00008  jr          $ra
    ctx->pc = 0x78156Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78156Cu;
        // 0x781570: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78156Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781574u;
    // 0x781574: 0x0  nop
    ctx->pc = 0x781574u;
    // NOP
}
