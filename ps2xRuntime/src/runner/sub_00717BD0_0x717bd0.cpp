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

// Function: sub_00717BD0
// Address: 0x717bd0 - 0x717c00
void sub_00717BD0_0x717bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00717BD0_0x717bd0");
#endif

    ctx->pc = 0x717bd0u;

    // 0x717bd0: 0x2c8200c4  sltiu       $v0, $a0, 0xC4
    ctx->pc = 0x717bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)196) ? 1 : 0);
    // 0x717bd4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x717BD4u;
    {
        const bool branch_taken_0x717bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717BD4u;
        // 0x717bd8: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717bd4) {
            ctx->pc = 0x717BE8u;
            goto label_717be8;
        }
    }
    ctx->pc = 0x717BDCu;
    // 0x717bdc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x717bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x717be0: 0x3e00008  jr          $ra
    ctx->pc = 0x717BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x717BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717BE0u;
        // 0x717be4: 0x2442fb58  addiu       $v0, $v0, -0x4A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x717BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717BE8u;
label_717be8:
    // 0x717be8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x717be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x717bec: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x717becu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x717bf0: 0x2442fb58  addiu       $v0, $v0, -0x4A8
    ctx->pc = 0x717bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966104));
    // 0x717bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x717BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x717BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717BF4u;
        // 0x717bf8: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x717BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717BFCu;
    // 0x717bfc: 0x0  nop
    ctx->pc = 0x717bfcu;
    // NOP
}
