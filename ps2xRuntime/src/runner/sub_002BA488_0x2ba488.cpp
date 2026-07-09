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

// Function: sub_002BA488
// Address: 0x2ba488 - 0x2ba4c0
void sub_002BA488_0x2ba488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BA488_0x2ba488");
#endif

    ctx->pc = 0x2ba488u;

    // 0x2ba488: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2ba488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2ba48c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2ba48cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2ba490: 0x8c632f48  lw          $v1, 0x2F48($v1)
    ctx->pc = 0x2ba490u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F48u));
    // 0x2ba494: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ba494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ba498: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BA498u;
    {
        const bool branch_taken_0x2ba498 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BA49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA498u;
        // 0x2ba49c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba498) {
            ctx->pc = 0x2BA4A8u;
            goto label_2ba4a8;
        }
    }
    ctx->pc = 0x2BA4A0u;
    // 0x2ba4a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BA4A0u;
    {
        const bool branch_taken_0x2ba4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA4A0u;
        // 0x2ba4a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba4a0) {
            ctx->pc = 0x2BA4B4u;
            goto label_2ba4b4;
        }
    }
    ctx->pc = 0x2BA4A8u;
label_2ba4a8:
    // 0x2ba4a8: 0x38630004  xori        $v1, $v1, 0x4
    ctx->pc = 0x2ba4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x2ba4ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ba4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba4b0: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x2ba4b0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_2ba4b4:
    // 0x2ba4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA4B4u;
        // 0x2ba4b8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA4BCu;
    // 0x2ba4bc: 0x0  nop
    ctx->pc = 0x2ba4bcu;
    // NOP
}
