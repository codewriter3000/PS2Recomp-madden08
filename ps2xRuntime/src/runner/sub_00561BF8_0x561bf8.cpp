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

// Function: sub_00561BF8
// Address: 0x561bf8 - 0x561c18
void sub_00561BF8_0x561bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00561BF8_0x561bf8");
#endif

    ctx->pc = 0x561bf8u;

    // 0x561bf8: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x561bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561bfc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x561BFCu;
    {
        const bool branch_taken_0x561bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x561bfc) {
            ctx->pc = 0x561C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x561BFCu;
            // 0x561c00: 0x8c420144  lw          $v0, 0x144($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 324)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x561C0Cu;
            goto label_561c0c;
        }
    }
    ctx->pc = 0x561C04u;
    // 0x561c04: 0x3e00008  jr          $ra
    ctx->pc = 0x561C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561C04u;
        // 0x561c08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561C0Cu;
label_561c0c:
    // 0x561c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x561C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561C0Cu;
        // 0x561c10: 0x28420078  slti        $v0, $v0, 0x78 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561C14u;
    // 0x561c14: 0x0  nop
    ctx->pc = 0x561c14u;
    // NOP
}
