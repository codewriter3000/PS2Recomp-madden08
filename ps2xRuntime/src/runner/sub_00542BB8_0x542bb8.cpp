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

// Function: sub_00542BB8
// Address: 0x542bb8 - 0x542bf8
void sub_00542BB8_0x542bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00542BB8_0x542bb8");
#endif

    ctx->pc = 0x542bb8u;

    // 0x542bb8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x542bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x542bbc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x542bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x542bc0: 0x822818  mult        $a1, $a0, $v0
    ctx->pc = 0x542bc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x542bc4: 0x2466cf50  addiu       $a2, $v1, -0x30B0
    ctx->pc = 0x542bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954832));
    // 0x542bc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x542bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x542bcc: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x542bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x542bd0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x542bd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x542bd4: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x542BD4u;
    {
        const bool branch_taken_0x542bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x542BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542BD4u;
        // 0x542bd8: 0xc51821  addu        $v1, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542bd4) {
            ctx->pc = 0x542BE4u;
            goto label_542be4;
        }
    }
    ctx->pc = 0x542BDCu;
    // 0x542bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x542BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x542BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542BDCu;
        // 0x542be0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x542BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x542BE4u;
label_542be4:
    // 0x542be4: 0x3e00008  jr          $ra
    ctx->pc = 0x542BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x542BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542BE4u;
        // 0x542be8: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x542BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x542BECu;
    // 0x542bec: 0x0  nop
    ctx->pc = 0x542becu;
    // NOP
    // 0x542bf0: 0x0  nop
    ctx->pc = 0x542bf0u;
    // NOP
    // 0x542bf4: 0x0  nop
    ctx->pc = 0x542bf4u;
    // NOP
}
