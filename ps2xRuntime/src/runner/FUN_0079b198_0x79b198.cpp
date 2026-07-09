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

// Function: FUN_0079b198
// Address: 0x79b198 - 0x79b1e8
void FUN_0079b198_0x79b198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079b198_0x79b198");
#endif

    switch (ctx->pc) {
        case 0x79b1c8u: goto label_79b1c8;
        default: break;
    }

    ctx->pc = 0x79b198u;

    // 0x79b198: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x79b198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x79b19c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x79b19cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x79b1a0: 0x9043550c  lbu         $v1, 0x550C($v0)
    ctx->pc = 0x79b1a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x94550Cu));
    // 0x79b1a4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x79b1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x79b1a8: 0x24a5c070  addiu       $a1, $a1, -0x3F90
    ctx->pc = 0x79b1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951024));
    // 0x79b1ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x79b1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x79b1b0: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x79b1b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x79b1b4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x79b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x79b1b8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x79b1b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x79b1bc: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79B1BCu;
    {
        const bool branch_taken_0x79b1bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x79B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B1BCu;
        // 0x79b1c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b1bc) {
            ctx->pc = 0x79B1E0u;
            goto label_79b1e0;
        }
    }
    ctx->pc = 0x79B1C4u;
    // 0x79b1c4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x79b1c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_79b1c8:
    // 0x79b1c8: 0x28e20006  slti        $v0, $a3, 0x6
    ctx->pc = 0x79b1c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x79b1cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79B1CCu;
    {
        const bool branch_taken_0x79b1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B1CCu;
        // 0x79b1d0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b1cc) {
            ctx->pc = 0x79B1E0u;
            goto label_79b1e0;
        }
    }
    ctx->pc = 0x79B1D4u;
    // 0x79b1d4: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x79b1d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x79b1d8: 0x5482fffb  bnel        $a0, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x79B1D8u;
    {
        const bool branch_taken_0x79b1d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x79b1d8) {
            ctx->pc = 0x79B1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B1D8u;
            // 0x79b1dc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B1C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79b1c8;
        }
    }
    ctx->pc = 0x79B1E0u;
label_79b1e0:
    // 0x79b1e0: 0x3e00008  jr          $ra
    ctx->pc = 0x79B1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B1E0u;
        // 0x79b1e4: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B1E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B1E8u;
}
