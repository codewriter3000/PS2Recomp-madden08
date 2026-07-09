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

// Function: FUN_007f6be0
// Address: 0x7f6be0 - 0x7f6c18
void FUN_007f6be0_0x7f6be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6be0_0x7f6be0");
#endif

    switch (ctx->pc) {
        case 0x7f6bf4u: goto label_7f6bf4;
        case 0x7f6bfcu: goto label_7f6bfc;
        case 0x7f6c08u: goto label_7f6c08;
        default: break;
    }

    ctx->pc = 0x7f6be0u;

    // 0x7f6be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f6be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f6be4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f6be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f6be8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f6bec: 0xc1fd4e6  jal         func_7F5398
    ctx->pc = 0x7F6BECu;
    SET_GPR_U32(ctx, 31, 0x7F6BF4u);
    ctx->pc = 0x7F6BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6BECu;
    // 0x7f6bf0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5398u, 0x7F6BECu, 0x7F6BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6BF4u;
label_7f6bf4:
    // 0x7f6bf4: 0xc1fda06  jal         func_7F6818
    ctx->pc = 0x7F6BF4u;
    SET_GPR_U32(ctx, 31, 0x7F6BFCu);
    ctx->pc = 0x7F6BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6BF4u;
    // 0x7f6bf8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6818u, 0x7F6BF4u, 0x7F6BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6BFCu;
label_7f6bfc:
    // 0x7f6bfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f6bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6c00: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x7F6C00u;
    SET_GPR_U32(ctx, 31, 0x7F6C08u);
    ctx->pc = 0x7F6C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6C00u;
    // 0x7f6c04: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x7F6C00u, 0x7F6C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6C08u;
label_7f6c08:
    // 0x7f6c08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f6c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f6c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f6c10: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6C10u;
        // 0x7f6c14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6C18u;
}
