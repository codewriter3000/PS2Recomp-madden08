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

// Function: sub_003FC3F8
// Address: 0x3fc3f8 - 0x3fc438
void sub_003FC3F8_0x3fc3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC3F8_0x3fc3f8");
#endif

    switch (ctx->pc) {
        case 0x3fc410u: goto label_3fc410;
        default: break;
    }

    ctx->pc = 0x3fc3f8u;

    // 0x3fc3f8: 0x8c820060  lw          $v0, 0x60($a0)
    ctx->pc = 0x3fc3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x3fc3fc: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3FC3FCu;
    {
        const bool branch_taken_0x3fc3fc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3FC400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC3FCu;
        // 0x3fc400: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc3fc) {
            ctx->pc = 0x3FC42Cu;
            goto label_3fc42c;
        }
    }
    ctx->pc = 0x3FC404u;
    // 0x3fc404: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3fc404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc408: 0x248301f0  addiu       $v1, $a0, 0x1F0
    ctx->pc = 0x3fc408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 496));
    // 0x3fc40c: 0x0  nop
    ctx->pc = 0x3fc40cu;
    // NOP
label_3fc410:
    // 0x3fc410: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3fc410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3fc414: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x3fc414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x3fc418: 0x24630194  addiu       $v1, $v1, 0x194
    ctx->pc = 0x3fc418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 404));
    // 0x3fc41c: 0x0  nop
    ctx->pc = 0x3fc41cu;
    // NOP
    // 0x3fc420: 0x0  nop
    ctx->pc = 0x3fc420u;
    // NOP
    // 0x3fc424: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FC424u;
    {
        const bool branch_taken_0x3fc424 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FC428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC424u;
        // 0x3fc428: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc424) {
            ctx->pc = 0x3FC410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fc410;
        }
    }
    ctx->pc = 0x3FC42Cu;
label_3fc42c:
    // 0x3fc42c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC42Cu;
        // 0x3fc430: 0xac860068  sw          $a2, 0x68($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC434u;
    // 0x3fc434: 0x0  nop
    ctx->pc = 0x3fc434u;
    // NOP
}
