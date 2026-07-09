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

// Function: sub_0066D748
// Address: 0x66d748 - 0x66d778
void sub_0066D748_0x66d748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066D748_0x66d748");
#endif

    switch (ctx->pc) {
        case 0x66d764u: goto label_66d764;
        default: break;
    }

    ctx->pc = 0x66d748u;

    // 0x66d748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66d748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66d74c: 0x8f84a444  lw          $a0, -0x5BBC($gp)
    ctx->pc = 0x66d74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943812)));
    // 0x66d750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66d754: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66D754u;
    {
        const bool branch_taken_0x66d754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D754u;
        // 0x66d758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d754) {
            ctx->pc = 0x66D768u;
            goto label_66d768;
        }
    }
    ctx->pc = 0x66D75Cu;
    // 0x66d75c: 0xc18ecf2  jal         func_63B3C8
    ctx->pc = 0x66D75Cu;
    SET_GPR_U32(ctx, 31, 0x66D764u);
    ctx->pc = 0x63B3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B3C8u, 0x66D75Cu, 0x66D764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D764u;
label_66d764:
    // 0x66d764: 0xaf80a444  sw          $zero, -0x5BBC($gp)
    ctx->pc = 0x66d764u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943812), GPR_U32(ctx, 0));
label_66d768:
    // 0x66d768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66d76c: 0x3e00008  jr          $ra
    ctx->pc = 0x66D76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D76Cu;
        // 0x66d770: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D774u;
    // 0x66d774: 0x0  nop
    ctx->pc = 0x66d774u;
    // NOP
}
