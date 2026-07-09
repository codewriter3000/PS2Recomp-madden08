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

// Function: FUN_007dd880
// Address: 0x7dd880 - 0x7dd8e0
void FUN_007dd880_0x7dd880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dd880_0x7dd880");
#endif

    switch (ctx->pc) {
        case 0x7dd8a0u: goto label_7dd8a0;
        case 0x7dd8bcu: goto label_7dd8bc;
        default: break;
    }

    ctx->pc = 0x7dd880u;

    // 0x7dd880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dd880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dd884: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dd888: 0x24429880  addiu       $v0, $v0, -0x6780
    ctx->pc = 0x7dd888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dd88c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd890: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dd890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd894: 0x24430040  addiu       $v1, $v0, 0x40
    ctx->pc = 0x7dd894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x7dd898: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7dd898u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7dd89c: 0x0  nop
    ctx->pc = 0x7dd89cu;
    // NOP
label_7dd8a0:
    // 0x7dd8a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7dd8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7dd8a4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DD8A4u;
    {
        const bool branch_taken_0x7dd8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dd8a4) {
            ctx->pc = 0x7DD8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DD8A4u;
            // 0x7dd8a8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DD8C4u;
            goto label_7dd8c4;
        }
    }
    ctx->pc = 0x7DD8ACu;
    // 0x7dd8ac: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7dd8acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x7dd8b0: 0x278459e0  addiu       $a0, $gp, 0x59E0
    ctx->pc = 0x7dd8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 23008));
    // 0x7dd8b4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7DD8B4u;
    SET_GPR_U32(ctx, 31, 0x7DD8BCu);
    ctx->pc = 0x7DD8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD8B4u;
    // 0x7dd8b8: 0x24a51030  addiu       $a1, $a1, 0x1030 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7DD8B4u, 0x7DD8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD8BCu;
label_7dd8bc:
    // 0x7dd8bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7DD8BCu;
    {
        const bool branch_taken_0x7dd8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dd8bc) {
            ctx->pc = 0x7DD8D0u;
            goto label_7dd8d0;
        }
    }
    ctx->pc = 0x7DD8C4u;
label_7dd8c4:
    // 0x7dd8c4: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x7dd8c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7dd8c8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7DD8C8u;
    {
        const bool branch_taken_0x7dd8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DD8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD8C8u;
        // 0x7dd8cc: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd8c8) {
            ctx->pc = 0x7DD8A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dd8a0;
        }
    }
    ctx->pc = 0x7DD8D0u;
label_7dd8d0:
    // 0x7dd8d0: 0x278259e0  addiu       $v0, $gp, 0x59E0
    ctx->pc = 0x7dd8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 23008));
    // 0x7dd8d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD8D8u;
        // 0x7dd8dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD8E0u;
}
