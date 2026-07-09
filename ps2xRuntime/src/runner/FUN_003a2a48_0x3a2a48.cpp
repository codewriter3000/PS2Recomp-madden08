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

// Function: FUN_003a2a48
// Address: 0x3a2a48 - 0x3a2a88
void FUN_003a2a48_0x3a2a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2a48_0x3a2a48");
#endif

    switch (ctx->pc) {
        case 0x3a2a64u: goto label_3a2a64;
        case 0x3a2a6cu: goto label_3a2a6c;
        case 0x3a2a7cu: goto label_3a2a7c;
        default: break;
    }

    ctx->pc = 0x3a2a48u;

    // 0x3a2a48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a2a4c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2a50: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A2A50u;
    {
        const bool branch_taken_0x3a2a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A50u;
        // 0x3a2a54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2a50) {
            ctx->pc = 0x3A2A74u;
            goto label_3a2a74;
        }
    }
    ctx->pc = 0x3A2A58u;
    // 0x3a2a58: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    // 0x3a2a5c: 0xc0e4600  jal         func_391800
    ctx->pc = 0x3A2A5Cu;
    SET_GPR_U32(ctx, 31, 0x3A2A64u);
    ctx->pc = 0x3A2A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2A5Cu;
    // 0x3a2a60: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391800u, 0x3A2A5Cu, 0x3A2A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2A64u;
label_3a2a64:
    // 0x3a2a64: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A2A64u;
    SET_GPR_U32(ctx, 31, 0x3A2A6Cu);
    ctx->pc = 0x3A2A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2A64u;
    // 0x3a2a68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A2A64u, 0x3A2A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2A6Cu;
label_3a2a6c:
    // 0x3a2a6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A2A6Cu;
    {
        const bool branch_taken_0x3a2a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A6Cu;
        // 0x3a2a70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2a6c) {
            ctx->pc = 0x3A2A80u;
            goto label_3a2a80;
        }
    }
    ctx->pc = 0x3A2A74u;
label_3a2a74:
    // 0x3a2a74: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2A74u;
    SET_GPR_U32(ctx, 31, 0x3A2A7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2A74u, 0x3A2A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2A7Cu;
label_3a2a7c:
    // 0x3a2a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2a80:
    // 0x3a2a80: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A80u;
        // 0x3a2a84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2A88u;
}
