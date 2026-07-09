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

// Function: FUN_00551650
// Address: 0x551650 - 0x55168c
void FUN_00551650_0x551650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551650_0x551650");
#endif

    switch (ctx->pc) {
        case 0x551668u: goto label_551668;
        case 0x551670u: goto label_551670;
        default: break;
    }

    ctx->pc = 0x551650u;

    // 0x551650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x551650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x551654: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x551654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x551658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55165c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x55165cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551660: 0xc153e64  jal         func_54F990
    ctx->pc = 0x551660u;
    SET_GPR_U32(ctx, 31, 0x551668u);
    ctx->pc = 0x551664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551660u;
    // 0x551664: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F990u, 0x551660u, 0x551668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551668u;
label_551668:
    // 0x551668: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x551668u;
    SET_GPR_U32(ctx, 31, 0x551670u);
    ctx->pc = 0x55166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551668u;
    // 0x55166c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x551668u, 0x551670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551670u;
label_551670:
    // 0x551670: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x551670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x551674: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x551674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551678: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x551678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55167c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55167cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551680: 0xaf808f20  sw          $zero, -0x70E0($gp)
    ctx->pc = 0x551680u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938400), GPR_U32(ctx, 0));
    // 0x551684: 0x3e00008  jr          $ra
    ctx->pc = 0x551684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551684u;
        // 0x551688: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55168Cu;
}
