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

// Function: FUN_00596b68
// Address: 0x596b68 - 0x596ba8
void FUN_00596b68_0x596b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00596b68_0x596b68");
#endif

    switch (ctx->pc) {
        case 0x596b7cu: goto label_596b7c;
        case 0x596b84u: goto label_596b84;
        case 0x596b90u: goto label_596b90;
        case 0x596b98u: goto label_596b98;
        default: break;
    }

    ctx->pc = 0x596b68u;

    // 0x596b68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x596b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x596b6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x596b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x596b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x596b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x596b74: 0xc165a30  jal         func_5968C0
    ctx->pc = 0x596B74u;
    SET_GPR_U32(ctx, 31, 0x596B7Cu);
    ctx->pc = 0x596B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596B74u;
    // 0x596b78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5968C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5968C0u, 0x596B74u, 0x596B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596B7Cu;
label_596b7c:
    // 0x596b7c: 0xc165a7c  jal         func_5969F0
    ctx->pc = 0x596B7Cu;
    SET_GPR_U32(ctx, 31, 0x596B84u);
    ctx->pc = 0x596B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596B7Cu;
    // 0x596b80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5969F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5969F0u, 0x596B7Cu, 0x596B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596B84u;
label_596b84:
    // 0x596b84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x596b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596b88: 0xc165a92  jal         func_596A48
    ctx->pc = 0x596B88u;
    SET_GPR_U32(ctx, 31, 0x596B90u);
    ctx->pc = 0x596B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596B88u;
    // 0x596b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596A48u, 0x596B88u, 0x596B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596B90u;
label_596b90:
    // 0x596b90: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x596B90u;
    SET_GPR_U32(ctx, 31, 0x596B98u);
    ctx->pc = 0x596B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596B90u;
    // 0x596b94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x596B90u, 0x596B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596B98u;
label_596b98:
    // 0x596b98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x596b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x596b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x596b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x596BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596BA0u;
        // 0x596ba4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596BA8u;
}
