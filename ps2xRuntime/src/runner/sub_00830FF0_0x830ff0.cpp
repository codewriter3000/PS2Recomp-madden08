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

// Function: sub_00830FF0
// Address: 0x830ff0 - 0x831020
void sub_00830FF0_0x830ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00830FF0_0x830ff0");
#endif

    ctx->pc = 0x830ff0u;

    // 0x830ff0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x830ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x830ff4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x830ff4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x830ff8: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x830ff8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x830ffc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x830ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x831000: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x831000u;
    {
        const bool branch_taken_0x831000 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x831000) {
            ctx->pc = 0x831004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831000u;
            // 0x831004: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x831008u;
            goto label_831008;
        }
    }
    ctx->pc = 0x831008u;
label_831008:
    // 0x831008: 0x1012  mflo        $v0
    ctx->pc = 0x831008u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x83100c: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x83100cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x831010: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x831010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x831014: 0x3e00008  jr          $ra
    ctx->pc = 0x831014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x831018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831014u;
        // 0x831018: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83101Cu;
    // 0x83101c: 0x0  nop
    ctx->pc = 0x83101cu;
    // NOP
}
