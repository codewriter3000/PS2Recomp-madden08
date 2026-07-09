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

// Function: FUN_003a3d50
// Address: 0x3a3d50 - 0x3a3d8c
void FUN_003a3d50_0x3a3d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3d50_0x3a3d50");
#endif

    switch (ctx->pc) {
        case 0x3a3d68u: goto label_3a3d68;
        case 0x3a3d70u: goto label_3a3d70;
        case 0x3a3d80u: goto label_3a3d80;
        default: break;
    }

    ctx->pc = 0x3a3d50u;

    // 0x3a3d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a3d54: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3d58: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A3D58u;
    {
        const bool branch_taken_0x3a3d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D58u;
        // 0x3a3d5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3d58) {
            ctx->pc = 0x3A3D78u;
            goto label_3a3d78;
        }
    }
    ctx->pc = 0x3A3D60u;
    // 0x3a3d60: 0xc0e4c38  jal         func_3930E0
    ctx->pc = 0x3A3D60u;
    SET_GPR_U32(ctx, 31, 0x3A3D68u);
    ctx->pc = 0x3A3D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3D60u;
    // 0x3a3d64: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3930E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3930E0u, 0x3A3D60u, 0x3A3D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3D68u;
label_3a3d68:
    // 0x3a3d68: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3A3D68u;
    SET_GPR_U32(ctx, 31, 0x3A3D70u);
    ctx->pc = 0x3A3D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3D68u;
    // 0x3a3d6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A3D68u, 0x3A3D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3D70u;
label_3a3d70:
    // 0x3a3d70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A3D70u;
    {
        const bool branch_taken_0x3a3d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D70u;
        // 0x3a3d74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3d70) {
            ctx->pc = 0x3A3D84u;
            goto label_3a3d84;
        }
    }
    ctx->pc = 0x3A3D78u;
label_3a3d78:
    // 0x3a3d78: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3D78u;
    SET_GPR_U32(ctx, 31, 0x3A3D80u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3D78u, 0x3A3D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3D80u;
label_3a3d80:
    // 0x3a3d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3d84:
    // 0x3a3d84: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3D84u;
        // 0x3a3d88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3D8Cu;
}
