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

// Function: FUN_0066f2d0
// Address: 0x66f2d0 - 0x66f320
void FUN_0066f2d0_0x66f2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066f2d0_0x66f2d0");
#endif

    switch (ctx->pc) {
        case 0x66f2f0u: goto label_66f2f0;
        default: break;
    }

    ctx->pc = 0x66f2d0u;

    // 0x66f2d0: 0x8385a508  lb          $a1, -0x5AF8($gp)
    ctx->pc = 0x66f2d0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944008)));
    // 0x66f2d4: 0x18a00010  blez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x66F2D4u;
    {
        const bool branch_taken_0x66f2d4 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x66F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F2D4u;
        // 0x66f2d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f2d4) {
            ctx->pc = 0x66F318u;
            goto label_66f318;
        }
    }
    ctx->pc = 0x66F2DCu;
    // 0x66f2dc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x66f2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x66f2e0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x66f2e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f2e4: 0x2446a508  addiu       $a2, $v0, -0x5AF8
    ctx->pc = 0x66f2e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944008));
    // 0x66f2e8: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x66f2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x66f2ec: 0x3c080100  lui         $t0, 0x100
    ctx->pc = 0x66f2ecu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)256 << 16));
label_66f2f0:
    // 0x66f2f0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x66f2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x66f2f4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66F2F4u;
    {
        const bool branch_taken_0x66f2f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x66F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F2F4u;
        // 0x66f2f8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f2f4) {
            ctx->pc = 0x66F304u;
            goto label_66f304;
        }
    }
    ctx->pc = 0x66F2FCu;
    // 0x66f2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x66F2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F2FCu;
        // 0x66f300: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F304u;
label_66f304:
    // 0x66f304: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x66f304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x66f308: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x66f308u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x66f30c: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x66f30cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x66f310: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x66F310u;
    {
        const bool branch_taken_0x66f310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F310u;
        // 0x66f314: 0xa82821  addu        $a1, $a1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f310) {
            ctx->pc = 0x66F2F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66f2f0;
        }
    }
    ctx->pc = 0x66F318u;
label_66f318:
    // 0x66f318: 0x3e00008  jr          $ra
    ctx->pc = 0x66F318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F318u;
        // 0x66f31c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F320u;
}
