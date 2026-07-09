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

// Function: sub_004FBB88
// Address: 0x4fbb88 - 0x4fbbc8
void sub_004FBB88_0x4fbb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FBB88_0x4fbb88");
#endif

    switch (ctx->pc) {
        case 0x4fbba4u: goto label_4fbba4;
        case 0x4fbbacu: goto label_4fbbac;
        default: break;
    }

    ctx->pc = 0x4fbb88u;

    // 0x4fbb88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4fbb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4fbb8c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4fbb8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4fbb90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4fbb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4fbb94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fbb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbb98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fbb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fbb9c: 0xc14e492  jal         func_539248
    ctx->pc = 0x4FBB9Cu;
    SET_GPR_U32(ctx, 31, 0x4FBBA4u);
    ctx->pc = 0x4FBBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBB9Cu;
    // 0x4fbba0: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4FBB9Cu, 0x4FBBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBBA4u;
label_4fbba4:
    // 0x4fbba4: 0xc139ac0  jal         func_4E6B00
    ctx->pc = 0x4FBBA4u;
    SET_GPR_U32(ctx, 31, 0x4FBBACu);
    ctx->pc = 0x4FBBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBBA4u;
    // 0x4fbba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6B00u, 0x4FBBA4u, 0x4FBBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBBACu;
label_4fbbac:
    // 0x4fbbac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4fbbacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fbbb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fbbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fbbb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fbbb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fbbb8: 0x3e00008  jr          $ra
    ctx->pc = 0x4FBBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FBBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBBB8u;
        // 0x4fbbbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FBBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FBBC0u;
    // 0x4fbbc0: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x4fbbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4fbbc4: 0x0  nop
    ctx->pc = 0x4fbbc4u;
    // NOP
}
