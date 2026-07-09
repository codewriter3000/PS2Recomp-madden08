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

// Function: sub_005C6C70
// Address: 0x5c6c70 - 0x5c6c90
void sub_005C6C70_0x5c6c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C6C70_0x5c6c70");
#endif

    ctx->pc = 0x5c6c70u;

    // 0x5c6c70: 0x8f8398f8  lw          $v1, -0x6708($gp)
    ctx->pc = 0x5c6c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6c74: 0x90620103  lbu         $v0, 0x103($v1)
    ctx->pc = 0x5c6c74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 259)));
    // 0x5c6c78: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C6C78u;
    {
        const bool branch_taken_0x5c6c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6C78u;
        // 0x5c6c7c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6c78) {
            ctx->pc = 0x5C6C84u;
            goto label_5c6c84;
        }
    }
    ctx->pc = 0x5C6C80u;
    // 0x5c6c80: 0x80640102  lb          $a0, 0x102($v1)
    ctx->pc = 0x5c6c80u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 258)));
label_5c6c84:
    // 0x5c6c84: 0x3e00008  jr          $ra
    ctx->pc = 0x5C6C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6C84u;
        // 0x5c6c88: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C6C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C6C8Cu;
    // 0x5c6c8c: 0x0  nop
    ctx->pc = 0x5c6c8cu;
    // NOP
}
