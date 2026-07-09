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

// Function: sub_005A0640
// Address: 0x5a0640 - 0x5a0668
void sub_005A0640_0x5a0640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A0640_0x5a0640");
#endif

    ctx->pc = 0x5a0640u;

    // 0x5a0640: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5a0640u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a0644: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5a0644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5a0648: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x5a0648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a064c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x5a064cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a0650: 0x90a300a4  lbu         $v1, 0xA4($a1)
    ctx->pc = 0x5a0650u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 164)));
    // 0x5a0654: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x5a0654u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a0658: 0x90a200a5  lbu         $v0, 0xA5($a1)
    ctx->pc = 0x5a0658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 165)));
    // 0x5a065c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A065Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A0660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A065Cu;
        // 0x5a0660: 0xa0e20000  sb          $v0, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A065Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A0664u;
    // 0x5a0664: 0x0  nop
    ctx->pc = 0x5a0664u;
    // NOP
}
