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

// Function: FUN_003c7a38
// Address: 0x3c7a38 - 0x3c7ac0
void FUN_003c7a38_0x3c7a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c7a38_0x3c7a38");
#endif

    switch (ctx->pc) {
        case 0x3c7a5cu: goto label_3c7a5c;
        case 0x3c7a74u: goto label_3c7a74;
        case 0x3c7a8cu: goto label_3c7a8c;
        case 0x3c7aacu: goto label_3c7aac;
        default: break;
    }

    ctx->pc = 0x3c7a38u;

    // 0x3c7a38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c7a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c7a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c7a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7a40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c7a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c7a44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c7a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c7a48: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3c7a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7a4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c7a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c7a50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c7a50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7a54: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C7A54u;
    SET_GPR_U32(ctx, 31, 0x3C7A5Cu);
    ctx->pc = 0x3C7A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7A54u;
    // 0x3c7a58: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7A54u, 0x3C7A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7A5Cu;
label_3c7a5c:
    // 0x3c7a5c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3c7a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3c7a60: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3C7A60u;
    {
        const bool branch_taken_0x3c7a60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A60u;
        // 0x3c7a64: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7a60) {
            ctx->pc = 0x3C7A94u;
            goto label_3c7a94;
        }
    }
    ctx->pc = 0x3C7A68u;
    // 0x3c7a68: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c7a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x3c7a6c: 0xc0f2f4a  jal         func_3CBD28
    ctx->pc = 0x3C7A6Cu;
    SET_GPR_U32(ctx, 31, 0x3C7A74u);
    ctx->pc = 0x3C7A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7A6Cu;
    // 0x3c7a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBD28u, 0x3C7A6Cu, 0x3C7A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7A74u;
label_3c7a74:
    // 0x3c7a74: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c7a74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c7a78: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c7a78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c7a7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c7a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7a80: 0x24a5a968  addiu       $a1, $a1, -0x5698
    ctx->pc = 0x3c7a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945128));
    // 0x3c7a84: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C7A84u;
    SET_GPR_U32(ctx, 31, 0x3C7A8Cu);
    ctx->pc = 0x3C7A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7A84u;
    // 0x3c7a88: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C7A84u, 0x3C7A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7A8Cu;
label_3c7a8c:
    // 0x3c7a8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3C7A8Cu;
    {
        const bool branch_taken_0x3c7a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A8Cu;
        // 0x3c7a90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7a8c) {
            ctx->pc = 0x3C7AB0u;
            goto label_3c7ab0;
        }
    }
    ctx->pc = 0x3C7A94u;
label_3c7a94:
    // 0x3c7a94: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c7a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c7a98: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c7a98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c7a9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c7a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7aa0: 0x24a5a978  addiu       $a1, $a1, -0x5688
    ctx->pc = 0x3c7aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945144));
    // 0x3c7aa4: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C7AA4u;
    SET_GPR_U32(ctx, 31, 0x3C7AACu);
    ctx->pc = 0x3C7AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7AA4u;
    // 0x3c7aa8: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C7AA4u, 0x3C7AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7AACu;
label_3c7aac:
    // 0x3c7aac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c7aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c7ab0:
    // 0x3c7ab0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c7ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c7ab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c7ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x3C7AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7AB8u;
        // 0x3c7abc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7AC0u;
}
