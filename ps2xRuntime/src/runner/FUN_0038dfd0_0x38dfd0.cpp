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

// Function: FUN_0038dfd0
// Address: 0x38dfd0 - 0x38e018
void FUN_0038dfd0_0x38dfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038dfd0_0x38dfd0");
#endif

    switch (ctx->pc) {
        case 0x38e00cu: goto label_38e00c;
        default: break;
    }

    ctx->pc = 0x38dfd0u;

    // 0x38dfd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38dfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38dfd4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x38dfd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38dfd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38dfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38dfdc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x38dfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x38dfe0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x38dfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x38dfe4: 0x8c670030  lw          $a3, 0x30($v1)
    ctx->pc = 0x38dfe4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x38dfe8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x38dfe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x38dfec: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x38dfecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x38dff0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x38dff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x38dff4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x38dff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x38dff8: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x38dff8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x38dffc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x38dffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x38e000: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x38e000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x38e004: 0xc0e351e  jal         func_38D478
    ctx->pc = 0x38E004u;
    SET_GPR_U32(ctx, 31, 0x38E00Cu);
    ctx->pc = 0x38E008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E004u;
    // 0x38e008: 0x8ce60000  lw          $a2, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D478u, 0x38E004u, 0x38E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E00Cu;
label_38e00c:
    // 0x38e00c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38e010: 0x3e00008  jr          $ra
    ctx->pc = 0x38E010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E010u;
        // 0x38e014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E018u;
}
