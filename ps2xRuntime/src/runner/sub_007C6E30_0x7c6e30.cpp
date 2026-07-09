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

// Function: sub_007C6E30
// Address: 0x7c6e30 - 0x7c6e78
void sub_007C6E30_0x7c6e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C6E30_0x7c6e30");
#endif

    switch (ctx->pc) {
        case 0x7c6e38u: goto label_7c6e38;
        case 0x7c6e48u: goto label_7c6e48;
        default: break;
    }

    ctx->pc = 0x7c6e30u;

    // 0x7c6e30: 0x8f851c74  lw          $a1, 0x1C74($gp)
    ctx->pc = 0x7c6e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
    // 0x7c6e34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7c6e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c6e38:
    // 0x7c6e38: 0x41023  negu        $v0, $a0
    ctx->pc = 0x7c6e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x7c6e3c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x7c6e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7c6e40: 0x10440008  beq         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C6E40u;
    {
        const bool branch_taken_0x7c6e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7C6E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6E40u;
        // 0x7c6e44: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6e40) {
            ctx->pc = 0x7C6E64u;
            goto label_7c6e64;
        }
    }
    ctx->pc = 0x7C6E48u;
label_7c6e48:
    // 0x7c6e48: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C6E48u;
    {
        const bool branch_taken_0x7c6e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6e48) {
            ctx->pc = 0x7C6E6Cu;
            goto label_7c6e6c;
        }
    }
    ctx->pc = 0x7C6E50u;
    // 0x7c6e50: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7c6e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c6e54: 0x5444fffc  bnel        $v0, $a0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7C6E54u;
    {
        const bool branch_taken_0x7c6e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7c6e54) {
            ctx->pc = 0x7C6E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6E54u;
            // 0x7c6e58: 0x8c630008  lw          $v1, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6e48;
        }
    }
    ctx->pc = 0x7C6E5Cu;
    // 0x7c6e5c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C6E5Cu;
    {
        const bool branch_taken_0x7c6e5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6e5c) {
            ctx->pc = 0x7C6E6Cu;
            goto label_7c6e6c;
        }
    }
    ctx->pc = 0x7C6E64u;
label_7c6e64:
    // 0x7c6e64: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x7C6E64u;
    {
        const bool branch_taken_0x7c6e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6E64u;
        // 0x7c6e68: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6e64) {
            ctx->pc = 0x7C6E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6e38;
        }
    }
    ctx->pc = 0x7C6E6Cu;
label_7c6e6c:
    // 0x7c6e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C6E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6E6Cu;
        // 0x7c6e70: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C6E74u;
    // 0x7c6e74: 0x0  nop
    ctx->pc = 0x7c6e74u;
    // NOP
}
