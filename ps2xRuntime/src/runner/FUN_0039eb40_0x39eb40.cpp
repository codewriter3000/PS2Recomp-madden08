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

// Function: FUN_0039eb40
// Address: 0x39eb40 - 0x39eb8c
void FUN_0039eb40_0x39eb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039eb40_0x39eb40");
#endif

    switch (ctx->pc) {
        case 0x39eb58u: goto label_39eb58;
        case 0x39eb68u: goto label_39eb68;
        case 0x39eb70u: goto label_39eb70;
        case 0x39eb80u: goto label_39eb80;
        default: break;
    }

    ctx->pc = 0x39eb40u;

    // 0x39eb40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39eb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39eb44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39eb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39eb48: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x39EB48u;
    {
        const bool branch_taken_0x39eb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB48u;
        // 0x39eb4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eb48) {
            ctx->pc = 0x39EB78u;
            goto label_39eb78;
        }
    }
    ctx->pc = 0x39EB50u;
    // 0x39eb50: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39EB50u;
    SET_GPR_U32(ctx, 31, 0x39EB58u);
    ctx->pc = 0x39EB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EB50u;
    // 0x39eb54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EB50u, 0x39EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB58u;
label_39eb58:
    // 0x39eb58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39eb58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39eb5c: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39eb60: 0xc0e2744  jal         func_389D10
    ctx->pc = 0x39EB60u;
    SET_GPR_U32(ctx, 31, 0x39EB68u);
    ctx->pc = 0x39EB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EB60u;
    // 0x39eb64: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389D10u, 0x39EB60u, 0x39EB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB68u;
label_39eb68:
    // 0x39eb68: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39EB68u;
    SET_GPR_U32(ctx, 31, 0x39EB70u);
    ctx->pc = 0x39EB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EB68u;
    // 0x39eb6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EB68u, 0x39EB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB70u;
label_39eb70:
    // 0x39eb70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39EB70u;
    {
        const bool branch_taken_0x39eb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB70u;
        // 0x39eb74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eb70) {
            ctx->pc = 0x39EB84u;
            goto label_39eb84;
        }
    }
    ctx->pc = 0x39EB78u;
label_39eb78:
    // 0x39eb78: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39EB78u;
    SET_GPR_U32(ctx, 31, 0x39EB80u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EB78u, 0x39EB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB80u;
label_39eb80:
    // 0x39eb80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39eb80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39eb84:
    // 0x39eb84: 0x3e00008  jr          $ra
    ctx->pc = 0x39EB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB84u;
        // 0x39eb88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EB8Cu;
}
