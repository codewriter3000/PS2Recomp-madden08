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

// Function: sub_007A8588
// Address: 0x7a8588 - 0x7a85d0
void sub_007A8588_0x7a8588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A8588_0x7a8588");
#endif

    ctx->pc = 0x7a8588u;

    // 0x7a8588: 0x94830006  lhu         $v1, 0x6($a0)
    ctx->pc = 0x7a8588u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7a858c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x7a858cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7a8590: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7A8590u;
    {
        const bool branch_taken_0x7a8590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8590u;
        // 0x7a8594: 0x30620200  andi        $v0, $v1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8590) {
            ctx->pc = 0x7A85C4u;
            goto label_7a85c4;
        }
    }
    ctx->pc = 0x7A8598u;
    // 0x7a8598: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7A8598u;
    {
        const bool branch_taken_0x7a8598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8598u;
        // 0x7a859c: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8598) {
            ctx->pc = 0x7A85C4u;
            goto label_7a85c4;
        }
    }
    ctx->pc = 0x7A85A0u;
    // 0x7a85a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A85A0u;
    {
        const bool branch_taken_0x7a85a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A85A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A85A0u;
        // 0x7a85a4: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a85a0) {
            ctx->pc = 0x7A85BCu;
            goto label_7a85bc;
        }
    }
    ctx->pc = 0x7A85A8u;
    // 0x7a85a8: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x7a85a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7a85ac: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x7a85acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7a85b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a85b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a85b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A85B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A85B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A85B4u;
        // 0x7a85b8: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A85B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A85BCu;
label_7a85bc:
    // 0x7a85bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7A85BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A85C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A85BCu;
        // 0x7a85c0: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A85BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A85C4u;
label_7a85c4:
    // 0x7a85c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A85C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A85C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A85C4u;
        // 0x7a85c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A85C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A85CCu;
    // 0x7a85cc: 0x0  nop
    ctx->pc = 0x7a85ccu;
    // NOP
}
