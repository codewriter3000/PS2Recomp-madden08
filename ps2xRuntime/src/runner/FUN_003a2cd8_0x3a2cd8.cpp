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

// Function: FUN_003a2cd8
// Address: 0x3a2cd8 - 0x3a2d14
void FUN_003a2cd8_0x3a2cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2cd8_0x3a2cd8");
#endif

    switch (ctx->pc) {
        case 0x3a2cf0u: goto label_3a2cf0;
        case 0x3a2d00u: goto label_3a2d00;
        case 0x3a2d08u: goto label_3a2d08;
        default: break;
    }

    ctx->pc = 0x3a2cd8u;

    // 0x3a2cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a2cdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2ce0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A2CE0u;
    {
        const bool branch_taken_0x3a2ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2CE0u;
        // 0x3a2ce4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2ce0) {
            ctx->pc = 0x3A2D00u;
            goto label_3a2d00;
        }
    }
    ctx->pc = 0x3A2CE8u;
    // 0x3a2ce8: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A2CE8u;
    SET_GPR_U32(ctx, 31, 0x3A2CF0u);
    ctx->pc = 0x3A2CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2CE8u;
    // 0x3a2cec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2CE8u, 0x3A2CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2CF0u;
label_3a2cf0:
    // 0x3a2cf0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a2cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2cf4: 0x8f823fc8  lw          $v0, 0x3FC8($gp)
    ctx->pc = 0x3a2cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16328)));
    // 0x3a2cf8: 0xc0e466e  jal         func_3919B8
    ctx->pc = 0x3A2CF8u;
    SET_GPR_U32(ctx, 31, 0x3A2D00u);
    ctx->pc = 0x3A2CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2CF8u;
    // 0x3a2cfc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3919B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3919B8u, 0x3A2CF8u, 0x3A2D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D00u;
label_3a2d00:
    // 0x3a2d00: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2D00u;
    SET_GPR_U32(ctx, 31, 0x3A2D08u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2D00u, 0x3A2D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2D08u;
label_3a2d08:
    // 0x3a2d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2D0Cu;
        // 0x3a2d10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2D14u;
}
