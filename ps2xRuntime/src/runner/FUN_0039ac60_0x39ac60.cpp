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

// Function: FUN_0039ac60
// Address: 0x39ac60 - 0x39acc0
void FUN_0039ac60_0x39ac60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ac60_0x39ac60");
#endif

    switch (ctx->pc) {
        case 0x39ac7cu: goto label_39ac7c;
        case 0x39ac90u: goto label_39ac90;
        case 0x39ac98u: goto label_39ac98;
        case 0x39aca8u: goto label_39aca8;
        case 0x39acb0u: goto label_39acb0;
        default: break;
    }

    ctx->pc = 0x39ac60u;

    // 0x39ac60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39ac60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39ac64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ac68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39ac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39ac6c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x39AC6Cu;
    {
        const bool branch_taken_0x39ac6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC6Cu;
        // 0x39ac70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ac6c) {
            ctx->pc = 0x39ACA8u;
            goto label_39aca8;
        }
    }
    ctx->pc = 0x39AC74u;
    // 0x39ac74: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39AC74u;
    SET_GPR_U32(ctx, 31, 0x39AC7Cu);
    ctx->pc = 0x39AC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AC74u;
    // 0x39ac78: 0x8f903848  lw          $s0, 0x3848($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39AC74u, 0x39AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AC7Cu;
label_39ac7c:
    // 0x39ac7c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39ac7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ac80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39ac80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ac84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39ac84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ac88: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39AC88u;
    SET_GPR_U32(ctx, 31, 0x39AC90u);
    ctx->pc = 0x39AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AC88u;
    // 0x39ac8c: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39AC88u, 0x39AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AC90u;
label_39ac90:
    // 0x39ac90: 0xc0e10f2  jal         func_3843C8
    ctx->pc = 0x39AC90u;
    SET_GPR_U32(ctx, 31, 0x39AC98u);
    ctx->pc = 0x39AC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AC90u;
    // 0x39ac94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3843C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3843C8u, 0x39AC90u, 0x39AC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AC98u;
label_39ac98:
    // 0x39ac98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39ac98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ac9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39ac9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39aca0: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39ACA0u;
    SET_GPR_U32(ctx, 31, 0x39ACA8u);
    ctx->pc = 0x39ACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ACA0u;
    // 0x39aca4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39ACA0u, 0x39ACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ACA8u;
label_39aca8:
    // 0x39aca8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39ACA8u;
    SET_GPR_U32(ctx, 31, 0x39ACB0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ACA8u, 0x39ACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ACB0u;
label_39acb0:
    // 0x39acb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39acb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39acb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39acb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39acb8: 0x3e00008  jr          $ra
    ctx->pc = 0x39ACB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACB8u;
        // 0x39acbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ACB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ACC0u;
}
