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

// Function: sub_00824FD0
// Address: 0x824fd0 - 0x825010
void sub_00824FD0_0x824fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00824FD0_0x824fd0");
#endif

    switch (ctx->pc) {
        case 0x824fe8u: goto label_824fe8;
        default: break;
    }

    ctx->pc = 0x824fd0u;

    // 0x824fd0: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x824fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x824fd4: 0xc  syscall     0
    ctx->pc = 0x824fd4u;
    runtime->handleSyscall(rdram, ctx, 0x0u);
    // 0x824fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x824FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824FE0u;
    // 0x824fe0: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x824FE0u;
    {
        const bool branch_taken_0x824fe0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x824FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824FE0u;
        // 0x824fe4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824fe0) {
            ctx->pc = 0x825008u;
            goto label_825008;
        }
    }
    ctx->pc = 0x824FE8u;
label_824fe8:
    // 0x824fe8: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x824fe8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x824fec: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x824fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x824ff0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x824ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x824ff4: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x824ff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x824ff8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x824ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x824ffc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x824ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x825000: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x825000u;
    {
        const bool branch_taken_0x825000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x825000) {
            ctx->pc = 0x824FE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_824fe8;
        }
    }
    ctx->pc = 0x825008u;
label_825008:
    // 0x825008: 0x3e00008  jr          $ra
    ctx->pc = 0x825008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825008u;
        // 0x82500c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825010u;
}
