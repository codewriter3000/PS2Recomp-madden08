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

// Function: FUN_00229fd0
// Address: 0x229fd0 - 0x22a000
void FUN_00229fd0_0x229fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00229fd0_0x229fd0");
#endif

    ctx->pc = 0x229fd0u;

    // 0x229fd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x229fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x229fd4: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x229FD4u;
    {
        const bool branch_taken_0x229fd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x229FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229FD4u;
        // 0x229fd8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229fd4) {
            ctx->pc = 0x229FF8u;
            goto label_229ff8;
        }
    }
    ctx->pc = 0x229FDCu;
    // 0x229fdc: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x229fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x229fe0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x229fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x229fe4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x229fe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x229fe8: 0x24420370  addiu       $v0, $v0, 0x370
    ctx->pc = 0x229fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 880));
    // 0x229fec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x229fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x229ff0: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x229ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x229ff4: 0x4182b  sltu        $v1, $zero, $a0
    ctx->pc = 0x229ff4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_229ff8:
    // 0x229ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x229FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229FF8u;
        // 0x229ffc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A000u;
}
