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

// Function: sub_007F9448
// Address: 0x7f9448 - 0x7f94a0
void sub_007F9448_0x7f9448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F9448_0x7f9448");
#endif

    switch (ctx->pc) {
        case 0x7f9468u: goto label_7f9468;
        default: break;
    }

    ctx->pc = 0x7f9448u;

    // 0x7f9448: 0x8f842054  lw          $a0, 0x2054($gp)
    ctx->pc = 0x7f9448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8276)));
    // 0x7f944c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f944cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7f9450: 0x2442d6c4  addiu       $v0, $v0, -0x293C
    ctx->pc = 0x7f9450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956740));
    // 0x7f9454: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7f9454u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9458: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x7f9458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x7f945c: 0x3c080096  lui         $t0, 0x96
    ctx->pc = 0x7f945cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)150 << 16));
    // 0x7f9460: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7f9460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7f9464: 0x0  nop
    ctx->pc = 0x7f9464u;
    // NOP
label_7f9468:
    // 0x7f9468: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7F9468u;
    {
        const bool branch_taken_0x7f9468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9468u;
        // 0x7f946c: 0x2463fff8  addiu       $v1, $v1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9468) {
            ctx->pc = 0x7F948Cu;
            goto label_7f948c;
        }
    }
    ctx->pc = 0x7F9470u;
    // 0x7f9470: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7f9470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7f9474: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7f9474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f9478: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x7f9478u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x7f947c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7F947Cu;
    {
        const bool branch_taken_0x7f947c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F947Cu;
        // 0x7f9480: 0x2506d6c0  addiu       $a2, $t0, -0x2940 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f947c) {
            ctx->pc = 0x7F9468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9468;
        }
    }
    ctx->pc = 0x7F9484u;
    // 0x7f9484: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x7f9484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7f9488: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x7f9488u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7f948c:
    // 0x7f948c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F948Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F948Cu;
        // 0x7f9490: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F948Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F9494u;
    // 0x7f9494: 0x0  nop
    ctx->pc = 0x7f9494u;
    // NOP
    // 0x7f9498: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7f9498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7f949c: 0x0  nop
    ctx->pc = 0x7f949cu;
    // NOP
}
