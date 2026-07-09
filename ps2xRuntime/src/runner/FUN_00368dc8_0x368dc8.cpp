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

// Function: FUN_00368dc8
// Address: 0x368dc8 - 0x368e04
void FUN_00368dc8_0x368dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368dc8_0x368dc8");
#endif

    switch (ctx->pc) {
        case 0x368dd8u: goto label_368dd8;
        case 0x368df8u: goto label_368df8;
        default: break;
    }

    ctx->pc = 0x368dc8u;

    // 0x368dc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x368dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x368dcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x368dd0: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x368DD0u;
    SET_GPR_U32(ctx, 31, 0x368DD8u);
    ctx->pc = 0x368DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368DD0u;
    // 0x368dd4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x368DD0u, 0x368DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368DD8u;
label_368dd8:
    // 0x368dd8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x368DD8u;
    {
        const bool branch_taken_0x368dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x368dd8) {
            ctx->pc = 0x368DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368DD8u;
            // 0x368ddc: 0x9046013a  lbu         $a2, 0x13A($v0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 314)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368DE8u;
            goto label_368de8;
        }
    }
    ctx->pc = 0x368DE0u;
    // 0x368de0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x368DE0u;
    {
        const bool branch_taken_0x368de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DE0u;
        // 0x368de4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368de0) {
            ctx->pc = 0x368DF8u;
            goto label_368df8;
        }
    }
    ctx->pc = 0x368DE8u;
label_368de8:
    // 0x368de8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x368de8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368dec: 0x90440138  lbu         $a0, 0x138($v0)
    ctx->pc = 0x368decu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 312)));
    // 0x368df0: 0xc0dbdfe  jal         func_36F7F8
    ctx->pc = 0x368DF0u;
    SET_GPR_U32(ctx, 31, 0x368DF8u);
    ctx->pc = 0x368DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368DF0u;
    // 0x368df4: 0x90450139  lbu         $a1, 0x139($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 313)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F7F8u, 0x368DF0u, 0x368DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368DF8u;
label_368df8:
    // 0x368df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x368dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x368DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DFCu;
        // 0x368e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368E04u;
}
