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

// Function: FUN_00799e80
// Address: 0x799e80 - 0x799eb8
void FUN_00799e80_0x799e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00799e80_0x799e80");
#endif

    ctx->pc = 0x799e80u;

    // 0x799e80: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x799e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x799e84: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x799e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x799e88: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x799e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x799e8c: 0x9046002c  lbu         $a2, 0x2C($v0)
    ctx->pc = 0x799e8cu;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x950224u));
    // 0x799e90: 0x9047002b  lbu         $a3, 0x2B($v0)
    ctx->pc = 0x799e90u;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x950223u));
    // 0x799e94: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x799e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x799e98: 0x8c4301d4  lw          $v1, 0x1D4($v0)
    ctx->pc = 0x799e98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9503CCu));
    // 0x799e9c: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x799e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x799ea0: 0x852818  mult        $a1, $a0, $a1
    ctx->pc = 0x799ea0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x799ea4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x799ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x799ea8: 0x84620028  lh          $v0, 0x28($v1)
    ctx->pc = 0x799ea8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x799eac: 0x22827  nor         $a1, $zero, $v0
    ctx->pc = 0x799eacu;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x799eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x799EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x799EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799EB0u;
        // 0x799eb4: 0x85100a  movz        $v0, $a0, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799EB8u;
}
