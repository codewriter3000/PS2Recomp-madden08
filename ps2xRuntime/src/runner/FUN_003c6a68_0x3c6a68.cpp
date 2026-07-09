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

// Function: FUN_003c6a68
// Address: 0x3c6a68 - 0x3c6ad4
void FUN_003c6a68_0x3c6a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6a68_0x3c6a68");
#endif

    switch (ctx->pc) {
        case 0x3c6a88u: goto label_3c6a88;
        case 0x3c6a94u: goto label_3c6a94;
        case 0x3c6aa0u: goto label_3c6aa0;
        case 0x3c6ab8u: goto label_3c6ab8;
        case 0x3c6ac0u: goto label_3c6ac0;
        default: break;
    }

    ctx->pc = 0x3c6a68u;

    // 0x3c6a68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c6a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c6a6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6a70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c6a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c6a74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c6a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c6a78: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3C6A78u;
    {
        const bool branch_taken_0x3c6a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A78u;
        // 0x3c6a7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6a78) {
            ctx->pc = 0x3C6AB8u;
            goto label_3c6ab8;
        }
    }
    ctx->pc = 0x3C6A80u;
    // 0x3c6a80: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C6A80u;
    SET_GPR_U32(ctx, 31, 0x3C6A88u);
    ctx->pc = 0x3C6A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A80u;
    // 0x3c6a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6A80u, 0x3C6A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A88u;
label_3c6a88:
    // 0x3c6a88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c6a88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6a8c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C6A8Cu;
    SET_GPR_U32(ctx, 31, 0x3C6A94u);
    ctx->pc = 0x3C6A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A8Cu;
    // 0x3c6a90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6A8Cu, 0x3C6A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A94u;
label_3c6a94:
    // 0x3c6a94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6a94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6a98: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C6A98u;
    SET_GPR_U32(ctx, 31, 0x3C6AA0u);
    ctx->pc = 0x3C6A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A98u;
    // 0x3c6a9c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6A98u, 0x3C6AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6AA0u;
label_3c6aa0:
    // 0x3c6aa0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c6aa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6aa4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c6aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6aa8: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
    // 0x3c6aac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3c6aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6ab0: 0xc0f2310  jal         func_3C8C40
    ctx->pc = 0x3C6AB0u;
    SET_GPR_U32(ctx, 31, 0x3C6AB8u);
    ctx->pc = 0x3C6AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6AB0u;
    // 0x3c6ab4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8C40u, 0x3C6AB0u, 0x3C6AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6AB8u;
label_3c6ab8:
    // 0x3c6ab8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6AB8u;
    SET_GPR_U32(ctx, 31, 0x3C6AC0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6AB8u, 0x3C6AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6AC0u;
label_3c6ac0:
    // 0x3c6ac0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c6ac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c6ac4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c6ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c6ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c6acc: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6ACCu;
        // 0x3c6ad0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6AD4u;
}
