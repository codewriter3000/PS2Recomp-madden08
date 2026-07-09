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

// Function: FUN_0046c2d8
// Address: 0x46c2d8 - 0x46c318
void FUN_0046c2d8_0x46c2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046c2d8_0x46c2d8");
#endif

    ctx->pc = 0x46c2d8u;

    // 0x46c2d8: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x46c2d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x46c2dc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x46C2DCu;
    {
        const bool branch_taken_0x46c2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C2DCu;
        // 0x46c2e0: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c2dc) {
            ctx->pc = 0x46C310u;
            goto label_46c310;
        }
    }
    ctx->pc = 0x46C2E4u;
    // 0x46c2e4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x46c2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x46c2e8: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x46c2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x46c2ec: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x46c2ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x46c2f0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x46c2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x46c2f4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x46c2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x46c2f8: 0xe21821  addu        $v1, $a3, $v0
    ctx->pc = 0x46c2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x46c2fc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x46c2fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c300: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x46c300u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x46c304: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x46c304u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x46c308: 0xa0650009  sb          $a1, 0x9($v1)
    ctx->pc = 0x46c308u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x46c30c: 0xa0660008  sb          $a2, 0x8($v1)
    ctx->pc = 0x46c30cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 6));
label_46c310:
    // 0x46c310: 0x3e00008  jr          $ra
    ctx->pc = 0x46C310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C318u;
}
