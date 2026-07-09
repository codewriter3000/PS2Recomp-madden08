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

// Function: FUN_003d2270
// Address: 0x3d2270 - 0x3d22a8
void FUN_003d2270_0x3d2270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d2270_0x3d2270");
#endif

    switch (ctx->pc) {
        case 0x3d2280u: goto label_3d2280;
        default: break;
    }

    ctx->pc = 0x3d2270u;

    // 0x3d2270: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x3d2270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x3d2274: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x3d2274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x3d2278: 0x2443e9a0  addiu       $v1, $v0, -0x1660
    ctx->pc = 0x3d2278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961568));
    // 0x3d227c: 0x0  nop
    ctx->pc = 0x3d227cu;
    // NOP
label_3d2280:
    // 0x3d2280: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3d2280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d2284: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D2284u;
    {
        const bool branch_taken_0x3d2284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2284u;
        // 0x3d2288: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2284) {
            ctx->pc = 0x3D2294u;
            goto label_3d2294;
        }
    }
    ctx->pc = 0x3D228Cu;
    // 0x3d228c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x3d228cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x3d2290: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x3d2290u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_3d2294:
    // 0x3d2294: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3D2294u;
    {
        const bool branch_taken_0x3d2294 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x3D2298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2294u;
        // 0x3d2298: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2294) {
            ctx->pc = 0x3D2280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d2280;
        }
    }
    ctx->pc = 0x3D229Cu;
    // 0x3d229c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3d229cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3d22a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D22A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D22A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D22A0u;
        // 0x3d22a4: 0xac40de10  sw          $zero, -0x21F0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294958608), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D22A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D22A8u;
}
