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

// Function: FUN_002bbae8
// Address: 0x2bbae8 - 0x2bbb10
void FUN_002bbae8_0x2bbae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bbae8_0x2bbae8");
#endif

    ctx->pc = 0x2bbae8u;

    // 0x2bbae8: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bbae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bbaec: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x2bbaecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x2bbaf0: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x2bbaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x2bbaf4: 0x3c023154  lui         $v0, 0x3154
    ctx->pc = 0x2bbaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12628 << 16));
    // 0x2bbaf8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2bbaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2bbafc: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x2bbafcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x2bbb00: 0x90657d2d  lbu         $a1, 0x7D2D($v1)
    ctx->pc = 0x2bbb00u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32045)));
    // 0x2bbb04: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x2bbb04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x2bbb08: 0x3e00008  jr          $ra
    ctx->pc = 0x2BBB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BBB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBB08u;
        // 0x2bbb0c: 0x85100a  movz        $v0, $a0, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BBB10u;
}
