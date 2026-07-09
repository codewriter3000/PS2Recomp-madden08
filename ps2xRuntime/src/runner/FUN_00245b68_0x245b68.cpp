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

// Function: FUN_00245b68
// Address: 0x245b68 - 0x245ba8
void FUN_00245b68_0x245b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00245b68_0x245b68");
#endif

    switch (ctx->pc) {
        case 0x245b84u: goto label_245b84;
        case 0x245b94u: goto label_245b94;
        default: break;
    }

    ctx->pc = 0x245b68u;

    // 0x245b68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x245b6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x245b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x245b70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x245b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x245b74: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x245b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245b7c: 0xc091928  jal         func_2464A0
    ctx->pc = 0x245B7Cu;
    SET_GPR_U32(ctx, 31, 0x245B84u);
    ctx->pc = 0x245B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B7Cu;
    // 0x245b80: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2464A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2464A0u, 0x245B7Cu, 0x245B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B84u;
label_245b84:
    // 0x245b84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x245b84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b88: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x245b88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b8c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x245B8Cu;
    SET_GPR_U32(ctx, 31, 0x245B94u);
    ctx->pc = 0x245B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B8Cu;
    // 0x245b90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x245B8Cu, 0x245B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B94u;
label_245b94:
    // 0x245b94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x245b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x245b98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x245b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x245BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245BA0u;
        // 0x245ba4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245BA8u;
}
