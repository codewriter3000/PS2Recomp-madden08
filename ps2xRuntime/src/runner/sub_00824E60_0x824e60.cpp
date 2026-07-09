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

// Function: sub_00824E60
// Address: 0x824e60 - 0x824ea8
void sub_00824E60_0x824e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00824E60_0x824e60");
#endif

    switch (ctx->pc) {
        case 0x824e80u: goto label_824e80;
        default: break;
    }

    ctx->pc = 0x824e60u;

    // 0x824e60: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x824e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x824e64: 0xc  syscall     0
    ctx->pc = 0x824e64u;
    runtime->handleSyscall(rdram, ctx, 0x0u);
    // 0x824e68: 0x3e00008  jr          $ra
    ctx->pc = 0x824E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824E70u;
    // 0x824e70: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x824e70u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x824e74: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x824E74u;
    {
        const bool branch_taken_0x824e74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x824E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824E74u;
        // 0x824e78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824e74) {
            ctx->pc = 0x824EA0u;
            goto label_824ea0;
        }
    }
    ctx->pc = 0x824E7Cu;
    // 0x824e7c: 0x0  nop
    ctx->pc = 0x824e7cu;
    // NOP
label_824e80:
    // 0x824e80: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x824e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x824e84: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x824e84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x824e88: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x824e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x824e8c: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x824e8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x824e90: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x824e90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x824e94: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x824e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x824e98: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x824E98u;
    {
        const bool branch_taken_0x824e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x824e98) {
            ctx->pc = 0x824E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_824e80;
        }
    }
    ctx->pc = 0x824EA0u;
label_824ea0:
    // 0x824ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x824EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824EA0u;
        // 0x824ea4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824EA8u;
}
