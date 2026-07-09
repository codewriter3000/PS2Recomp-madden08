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

// Function: sub_00536000
// Address: 0x536000 - 0x536028
void sub_00536000_0x536000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00536000_0x536000");
#endif

    ctx->pc = 0x536000u;

    // 0x536000: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x536000u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x536004: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x536004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x536008: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x536008u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x53600c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x53600cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x536010: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x536010u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x536014: 0x2442b410  addiu       $v0, $v0, -0x4BF0
    ctx->pc = 0x536014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947856));
    // 0x536018: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x536018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x53601c: 0x3e00008  jr          $ra
    ctx->pc = 0x53601Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x536020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53601Cu;
        // 0x536020: 0x94820054  lhu         $v0, 0x54($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53601Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x536024u;
    // 0x536024: 0x0  nop
    ctx->pc = 0x536024u;
    // NOP
}
