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

// Function: sub_006BE8E8
// Address: 0x6be8e8 - 0x6be920
void sub_006BE8E8_0x6be8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BE8E8_0x6be8e8");
#endif

    ctx->pc = 0x6be8e8u;

    // 0x6be8e8: 0x8f82ba58  lw          $v0, -0x45A8($gp)
    ctx->pc = 0x6be8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949464)));
    // 0x6be8ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6BE8ECu;
    {
        const bool branch_taken_0x6be8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE8ECu;
        // 0x6be8f0: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be8ec) {
            ctx->pc = 0x6BE900u;
            goto label_6be900;
        }
    }
    ctx->pc = 0x6BE8F4u;
    // 0x6be8f4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6be8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6be8f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6BE8F8u;
    {
        const bool branch_taken_0x6be8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE8F8u;
        // 0x6be8fc: 0x2444c808  addiu       $a0, $v0, -0x37F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be8f8) {
            ctx->pc = 0x6BE908u;
            goto label_6be908;
        }
    }
    ctx->pc = 0x6BE900u;
label_6be900:
    // 0x6be900: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6be900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6be904: 0x2444c838  addiu       $a0, $v0, -0x37C8
    ctx->pc = 0x6be904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953016));
label_6be908:
    // 0x6be908: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x6be908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6be90c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6be90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6be910: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6be910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6be914: 0x3e00008  jr          $ra
    ctx->pc = 0x6BE914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BE918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE914u;
        // 0x6be918: 0xaf83ba64  sw          $v1, -0x459C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294949476), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BE91Cu;
    // 0x6be91c: 0x0  nop
    ctx->pc = 0x6be91cu;
    // NOP
}
