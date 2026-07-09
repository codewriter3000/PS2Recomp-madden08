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

// Function: FUN_0054f990
// Address: 0x54f990 - 0x54f9e8
void FUN_0054f990_0x54f990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054f990_0x54f990");
#endif

    switch (ctx->pc) {
        case 0x54f9c0u: goto label_54f9c0;
        case 0x54f9c8u: goto label_54f9c8;
        case 0x54f9d0u: goto label_54f9d0;
        case 0x54f9d8u: goto label_54f9d8;
        default: break;
    }

    ctx->pc = 0x54f990u;

    // 0x54f990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x54f990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x54f994: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x54f994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x54f998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54f998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54f99c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54f99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f9a0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x54f9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x54f9a4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x54F9A4u;
    {
        const bool branch_taken_0x54f9a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x54f9a4) {
            ctx->pc = 0x54F9C8u;
            goto label_54f9c8;
        }
    }
    ctx->pc = 0x54F9ACu;
    // 0x54f9ac: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x54f9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x54f9b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54F9B0u;
    {
        const bool branch_taken_0x54f9b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54f9b0) {
            ctx->pc = 0x54F9C8u;
            goto label_54f9c8;
        }
    }
    ctx->pc = 0x54F9B8u;
    // 0x54f9b8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x54F9B8u;
    SET_GPR_U32(ctx, 31, 0x54F9C0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x54F9B8u, 0x54F9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F9C0u;
label_54f9c0:
    // 0x54f9c0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x54F9C0u;
    SET_GPR_U32(ctx, 31, 0x54F9C8u);
    ctx->pc = 0x54F9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F9C0u;
    // 0x54f9c4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x54F9C0u, 0x54F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F9C8u;
label_54f9c8:
    // 0x54f9c8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x54F9C8u;
    SET_GPR_U32(ctx, 31, 0x54F9D0u);
    ctx->pc = 0x54F9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F9C8u;
    // 0x54f9cc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x54F9C8u, 0x54F9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F9D0u;
label_54f9d0:
    // 0x54f9d0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x54F9D0u;
    SET_GPR_U32(ctx, 31, 0x54F9D8u);
    ctx->pc = 0x54F9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F9D0u;
    // 0x54f9d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x54F9D0u, 0x54F9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F9D8u;
label_54f9d8:
    // 0x54f9d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x54f9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54f9dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54f9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54f9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x54F9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F9E0u;
        // 0x54f9e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54F9E8u;
}
