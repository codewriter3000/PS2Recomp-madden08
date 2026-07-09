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

// Function: sub_0046A880
// Address: 0x46a880 - 0x46a8d0
void sub_0046A880_0x46a880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046A880_0x46a880");
#endif

    ctx->pc = 0x46a880u;

    // 0x46a880: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x46a880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x46a884: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x46a884u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x46a888: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46A888u;
    {
        const bool branch_taken_0x46a888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46a888) {
            ctx->pc = 0x46A88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46A888u;
            // 0x46a88c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x46A890u;
            goto label_46a890;
        }
    }
    ctx->pc = 0x46A890u;
label_46a890:
    // 0x46a890: 0x1810  mfhi        $v1
    ctx->pc = 0x46a890u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x46a894: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x46A894u;
    {
        const bool branch_taken_0x46a894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A894u;
        // 0x46a898: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a894) {
            ctx->pc = 0x46A8A4u;
            goto label_46a8a4;
        }
    }
    ctx->pc = 0x46A89Cu;
    // 0x46a89c: 0x3e00008  jr          $ra
    ctx->pc = 0x46A89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A89Cu;
        // 0x46a8a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A8A4u;
label_46a8a4:
    // 0x46a8a4: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x46a8a4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x46a8a8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46A8A8u;
    {
        const bool branch_taken_0x46a8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46a8a8) {
            ctx->pc = 0x46A8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46A8A8u;
            // 0x46a8ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x46A8B0u;
            goto label_46a8b0;
        }
    }
    ctx->pc = 0x46A8B0u;
label_46a8b0:
    // 0x46a8b0: 0x1810  mfhi        $v1
    ctx->pc = 0x46a8b0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x46a8b4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x46A8B4u;
    {
        const bool branch_taken_0x46a8b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A8B4u;
        // 0x46a8b8: 0x30820003  andi        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a8b4) {
            ctx->pc = 0x46A8C4u;
            goto label_46a8c4;
        }
    }
    ctx->pc = 0x46A8BCu;
    // 0x46a8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x46A8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A8BCu;
        // 0x46a8c0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A8C4u;
label_46a8c4:
    // 0x46a8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x46A8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A8C4u;
        // 0x46a8c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A8CCu;
    // 0x46a8cc: 0x0  nop
    ctx->pc = 0x46a8ccu;
    // NOP
}
