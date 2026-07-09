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

// Function: FUN_00515ba8
// Address: 0x515ba8 - 0x515bc8
void FUN_00515ba8_0x515ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00515ba8_0x515ba8");
#endif

    ctx->pc = 0x515ba8u;

    // 0x515ba8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x515ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515bac: 0x8cc2031c  lw          $v0, 0x31C($a2)
    ctx->pc = 0x515bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x515bb0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x515bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x515bb4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x515bb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x515bb8: 0x50640001  beql        $v1, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x515BB8u;
    {
        const bool branch_taken_0x515bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x515bb8) {
            ctx->pc = 0x515BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515BB8u;
            // 0x515bbc: 0xacc50168  sw          $a1, 0x168($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 360), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515BC0u;
            goto label_515bc0;
        }
    }
    ctx->pc = 0x515BC0u;
label_515bc0:
    // 0x515bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x515BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515BC8u;
}
