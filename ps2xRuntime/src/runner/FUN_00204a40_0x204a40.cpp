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

// Function: FUN_00204a40
// Address: 0x204a40 - 0x204ac0
void FUN_00204a40_0x204a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00204a40_0x204a40");
#endif

    switch (ctx->pc) {
        case 0x204a74u: goto label_204a74;
        case 0x204a90u: goto label_204a90;
        case 0x204aacu: goto label_204aac;
        default: break;
    }

    ctx->pc = 0x204a40u;

    // 0x204a40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x204a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x204a44: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x204a48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x204a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x204a4c: 0x24a565e8  addiu       $a1, $a1, 0x65E8
    ctx->pc = 0x204a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26088));
    // 0x204a50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x204a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x204a54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x204a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204a58: 0x2411007f  addiu       $s1, $zero, 0x7F
    ctx->pc = 0x204a58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x204a5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x204a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x204a60: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x204a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x204a64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204a68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x204a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204a6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204A6Cu;
    SET_GPR_U32(ctx, 31, 0x204A74u);
    ctx->pc = 0x204A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204A6Cu;
    // 0x204a70: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204A6Cu, 0x204A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204A74u;
label_204a74:
    // 0x204a74: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x204A74u;
    {
        const bool branch_taken_0x204a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A74u;
        // 0x204a78: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204a74) {
            ctx->pc = 0x204A94u;
            goto label_204a94;
        }
    }
    ctx->pc = 0x204A7Cu;
    // 0x204a7c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x204a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204a80: 0x10910005  beq         $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x204A80u;
    {
        const bool branch_taken_0x204a80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x204A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A80u;
        // 0x204a84: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204a80) {
            ctx->pc = 0x204A98u;
            goto label_204a98;
        }
    }
    ctx->pc = 0x204A88u;
    // 0x204a88: 0xc07ef32  jal         func_1FBCC8
    ctx->pc = 0x204A88u;
    SET_GPR_U32(ctx, 31, 0x204A90u);
    ctx->pc = 0x1FBCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBCC8u, 0x204A88u, 0x204A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204A90u;
label_204a90:
    // 0x204a90: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204a90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_204a94:
    // 0x204a94: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x204a94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_204a98:
    // 0x204a98: 0x24a56620  addiu       $a1, $a1, 0x6620
    ctx->pc = 0x204a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26144));
    // 0x204a9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204aa0: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x204aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x204aa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204AA4u;
    SET_GPR_U32(ctx, 31, 0x204AACu);
    ctx->pc = 0x204AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204AA4u;
    // 0x204aa8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204AA4u, 0x204AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204AACu;
label_204aac:
    // 0x204aac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x204aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x204ab0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x204ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204ab4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x204ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x204AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204AB8u;
        // 0x204abc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204AC0u;
}
