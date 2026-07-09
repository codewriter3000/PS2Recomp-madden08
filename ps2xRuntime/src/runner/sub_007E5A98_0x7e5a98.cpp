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

// Function: sub_007E5A98
// Address: 0x7e5a98 - 0x7e5ae0
void sub_007E5A98_0x7e5a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E5A98_0x7e5a98");
#endif

    ctx->pc = 0x7e5a98u;

    // 0x7e5a98: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x7e5a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x7e5a9c: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x7e5a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x7e5aa0: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7e5aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e5aa4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7E5AA4u;
    {
        const bool branch_taken_0x7e5aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5AA4u;
        // 0x7e5aa8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5aa4) {
            ctx->pc = 0x7E5AD4u;
            goto label_7e5ad4;
        }
    }
    ctx->pc = 0x7E5AACu;
    // 0x7e5aac: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x7e5aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x7e5ab0: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x7e5ab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e5ab4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e5ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e5ab8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7e5ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7e5abc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E5ABCu;
    {
        const bool branch_taken_0x7e5abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e5abc) {
            ctx->pc = 0x7E5AD4u;
            goto label_7e5ad4;
        }
    }
    ctx->pc = 0x7E5AC4u;
    // 0x7e5ac4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x7e5ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7e5ac8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e5ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e5acc: 0x3e00008  jr          $ra
    ctx->pc = 0x7E5ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E5AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5ACCu;
        // 0x7e5ad0: 0x90620004  lbu         $v0, 0x4($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5AD4u;
label_7e5ad4:
    // 0x7e5ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E5AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5AD4u;
        // 0x7e5ad8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5ADCu;
    // 0x7e5adc: 0x0  nop
    ctx->pc = 0x7e5adcu;
    // NOP
}
