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

// Function: FUN_0038d570
// Address: 0x38d570 - 0x38d5b0
void FUN_0038d570_0x38d570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038d570_0x38d570");
#endif

    switch (ctx->pc) {
        case 0x38d5a4u: goto label_38d5a4;
        default: break;
    }

    ctx->pc = 0x38d570u;

    // 0x38d570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38d570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38d574: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x38d574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x38d578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38d578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38d57c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x38d57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38d580: 0x8c87002c  lw          $a3, 0x2C($a0)
    ctx->pc = 0x38d580u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x38d584: 0x8c860028  lw          $a2, 0x28($a0)
    ctx->pc = 0x38d584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x38d588: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x38d588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x38d58c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x38d58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x38d590: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x38d590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x38d594: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x38d594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x38d598: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x38d598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x38d59c: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x38D59Cu;
    SET_GPR_U32(ctx, 31, 0x38D5A4u);
    ctx->pc = 0x38D5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D59Cu;
    // 0x38d5a0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38D59Cu, 0x38D5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D5A4u;
label_38d5a4:
    // 0x38d5a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38d5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38d5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x38D5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D5A8u;
        // 0x38d5ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38D5B0u;
}
