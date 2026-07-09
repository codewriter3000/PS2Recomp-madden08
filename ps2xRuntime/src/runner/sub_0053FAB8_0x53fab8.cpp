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

// Function: sub_0053FAB8
// Address: 0x53fab8 - 0x53fb00
void sub_0053FAB8_0x53fab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053FAB8_0x53fab8");
#endif

    ctx->pc = 0x53fab8u;

    // 0x53fab8: 0x8f848e24  lw          $a0, -0x71DC($gp)
    ctx->pc = 0x53fab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53fabc: 0x240614f0  addiu       $a2, $zero, 0x14F0
    ctx->pc = 0x53fabcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53fac0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x53fac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x53fac4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x53fac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53fac8: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x53fac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x53facc: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x53faccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x53fad0: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x53fad0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
    // 0x53fad4: 0x9482000c  lhu         $v0, 0xC($a0)
    ctx->pc = 0x53fad4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x53fad8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x53fad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x53fadc: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x53fadcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x53fae0: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x53fae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53fae4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x53fae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x53fae8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x53fae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53faec: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x53faecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x53faf0: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x53faf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x53faf4: 0x3e00008  jr          $ra
    ctx->pc = 0x53FAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FAF4u;
        // 0x53faf8: 0xac830014  sw          $v1, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53FAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53FAFCu;
    // 0x53fafc: 0x0  nop
    ctx->pc = 0x53fafcu;
    // NOP
}
