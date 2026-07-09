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

// Function: sub_0076B350
// Address: 0x76b350 - 0x76b380
void sub_0076B350_0x76b350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076B350_0x76b350");
#endif

    switch (ctx->pc) {
        case 0x76b358u: goto label_76b358;
        default: break;
    }

    ctx->pc = 0x76b350u;

    // 0x76b350: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x76B350u;
    {
        const bool branch_taken_0x76b350 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x76b350) {
            ctx->pc = 0x76B374u;
            goto label_76b374;
        }
    }
    ctx->pc = 0x76B358u;
label_76b358:
    // 0x76b358: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x76b358u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x76b35c: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x76b35cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x76b360: 0xfc850008  sd          $a1, 0x8($a0)
    ctx->pc = 0x76b360u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 5));
    // 0x76b364: 0xfc850010  sd          $a1, 0x10($a0)
    ctx->pc = 0x76b364u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 5));
    // 0x76b368: 0xfc850018  sd          $a1, 0x18($a0)
    ctx->pc = 0x76b368u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 5));
    // 0x76b36c: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76B36Cu;
    {
        const bool branch_taken_0x76b36c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x76B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B36Cu;
        // 0x76b370: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b36c) {
            ctx->pc = 0x76B358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b358;
        }
    }
    ctx->pc = 0x76B374u;
label_76b374:
    // 0x76b374: 0x3e00008  jr          $ra
    ctx->pc = 0x76B374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B37Cu;
    // 0x76b37c: 0x0  nop
    ctx->pc = 0x76b37cu;
    // NOP
}
