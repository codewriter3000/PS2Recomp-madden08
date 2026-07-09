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

// Function: FUN_00729f48
// Address: 0x729f48 - 0x729f78
void FUN_00729f48_0x729f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00729f48_0x729f48");
#endif

    ctx->pc = 0x729f48u;

    // 0x729f48: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x729f48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x729f4c: 0x90632ce8  lbu         $v1, 0x2CE8($v1)
    ctx->pc = 0x729f4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912CE8u));
    // 0x729f50: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x729f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x729f54: 0x90422ce9  lbu         $v0, 0x2CE9($v0)
    ctx->pc = 0x729f54u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912CE9u));
    // 0x729f58: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x729F58u;
    {
        const bool branch_taken_0x729f58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x729F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729F58u;
        // 0x729f5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729f58) {
            ctx->pc = 0x729F70u;
            goto label_729f70;
        }
    }
    ctx->pc = 0x729F60u;
    // 0x729f60: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x729f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x729f64: 0x90422cea  lbu         $v0, 0x2CEA($v0)
    ctx->pc = 0x729f64u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912CEAu));
    // 0x729f68: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x729f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x729f6c: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x729f6cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_729f70:
    // 0x729f70: 0x3e00008  jr          $ra
    ctx->pc = 0x729F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x729F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729F70u;
        // 0x729f74: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729F78u;
}
