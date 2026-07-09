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

// Function: sub_002F01F0
// Address: 0x2f01f0 - 0x2f0230
void sub_002F01F0_0x2f01f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F01F0_0x2f01f0");
#endif

    switch (ctx->pc) {
        case 0x2f01fcu: goto label_2f01fc;
        case 0x2f0210u: goto label_2f0210;
        default: break;
    }

    ctx->pc = 0x2f01f0u;

    // 0x2f01f0: 0x8c821194  lw          $v0, 0x1194($a0)
    ctx->pc = 0x2f01f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4500)));
    // 0x2f01f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F01F4u;
    {
        const bool branch_taken_0x2f01f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f01f4) {
            ctx->pc = 0x2F0204u;
            goto label_2f0204;
        }
    }
    ctx->pc = 0x2F01FCu;
label_2f01fc:
    // 0x2f01fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F01FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F0200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F01FCu;
        // 0x2f0200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F01FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F0204u;
label_2f0204:
    // 0x2f0204: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F0204u;
    {
        const bool branch_taken_0x2f0204 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0204) {
            ctx->pc = 0x2F0224u;
            goto label_2f0224;
        }
    }
    ctx->pc = 0x2F020Cu;
    // 0x2f020c: 0x0  nop
    ctx->pc = 0x2f020cu;
    // NOP
label_2f0210:
    // 0x2f0210: 0x10a2fffa  beq         $a1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2F0210u;
    {
        const bool branch_taken_0x2f0210 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0210) {
            ctx->pc = 0x2F01FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f01fc;
        }
    }
    ctx->pc = 0x2F0218u;
    // 0x2f0218: 0x8ca50044  lw          $a1, 0x44($a1)
    ctx->pc = 0x2f0218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x2f021c: 0x14a0fffc  bnez        $a1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x2F021Cu;
    {
        const bool branch_taken_0x2f021c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f021c) {
            ctx->pc = 0x2F0210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0210;
        }
    }
    ctx->pc = 0x2F0224u;
label_2f0224:
    // 0x2f0224: 0x3e00008  jr          $ra
    ctx->pc = 0x2F0224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F0228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0224u;
        // 0x2f0228: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F022Cu;
    // 0x2f022c: 0x0  nop
    ctx->pc = 0x2f022cu;
    // NOP
}
