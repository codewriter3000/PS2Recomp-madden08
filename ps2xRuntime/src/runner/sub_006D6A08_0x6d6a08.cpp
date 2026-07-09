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

// Function: sub_006D6A08
// Address: 0x6d6a08 - 0x6d6ad8
void sub_006D6A08_0x6d6a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D6A08_0x6d6a08");
#endif

    switch (ctx->pc) {
        case 0x6d6a34u: goto label_6d6a34;
        case 0x6d6a40u: goto label_6d6a40;
        case 0x6d6a50u: goto label_6d6a50;
        case 0x6d6a58u: goto label_6d6a58;
        case 0x6d6a68u: goto label_6d6a68;
        case 0x6d6a88u: goto label_6d6a88;
        case 0x6d6a9cu: goto label_6d6a9c;
        case 0x6d6ab0u: goto label_6d6ab0;
        case 0x6d6ac0u: goto label_6d6ac0;
        default: break;
    }

    ctx->pc = 0x6d6a08u;

label_6d6a08:
    // 0x6d6a08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6d6a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6d6a0c: 0x9387c17e  lbu         $a3, -0x3E82($gp)
    ctx->pc = 0x6d6a0cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d6a10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6d6a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6d6a14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d6a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6a18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6d6a18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6a1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d6a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d6a20: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6a20u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d6a24: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x6d6a24u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6d6a28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d6a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d6a2c: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6D6A2Cu;
    SET_GPR_U32(ctx, 31, 0x6D6A34u);
    ctx->pc = 0x6D6A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6A2Cu;
    // 0x6d6a30: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6D6A2Cu, 0x6D6A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6A34u;
label_6d6a34:
    // 0x6d6a34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6D6A34u;
    {
        const bool branch_taken_0x6d6a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d6a34) {
            ctx->pc = 0x6D6A50u;
            goto label_6d6a50;
        }
    }
    ctx->pc = 0x6D6A3Cu;
    // 0x6d6a3c: 0x0  nop
    ctx->pc = 0x6d6a3cu;
    // NOP
label_6d6a40:
    // 0x6d6a40: 0x9385c17e  lbu         $a1, -0x3E82($gp)
    ctx->pc = 0x6d6a40u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d6a44: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6a44u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d6a48: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6D6A48u;
    SET_GPR_U32(ctx, 31, 0x6D6A50u);
    ctx->pc = 0x6D6A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6A48u;
    // 0x6d6a4c: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6D6A48u, 0x6D6A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6A50u;
label_6d6a50:
    // 0x6d6a50: 0xc16acd0  jal         func_5AB340
    ctx->pc = 0x6D6A50u;
    SET_GPR_U32(ctx, 31, 0x6D6A58u);
    ctx->pc = 0x6D6A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6A50u;
    // 0x6d6a54: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB340u, 0x6D6A50u, 0x6D6A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6A58u;
label_6d6a58:
    // 0x6d6a58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D6A58u;
    {
        const bool branch_taken_0x6d6a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6A58u;
        // 0x6d6a5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6a58) {
            ctx->pc = 0x6D6A70u;
            goto label_6d6a70;
        }
    }
    ctx->pc = 0x6D6A60u;
    // 0x6d6a60: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6D6A60u;
    SET_GPR_U32(ctx, 31, 0x6D6A68u);
    ctx->pc = 0x6D6A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6A60u;
    // 0x6d6a64: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6D6A60u, 0x6D6A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6A68u;
label_6d6a68:
    // 0x6d6a68: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6D6A68u;
    {
        const bool branch_taken_0x6d6a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6A68u;
        // 0x6d6a6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6a68) {
            ctx->pc = 0x6D6A40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d6a40;
        }
    }
    ctx->pc = 0x6D6A70u;
label_6d6a70:
    // 0x6d6a70: 0x8f84c160  lw          $a0, -0x3EA0($gp)
    ctx->pc = 0x6d6a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951264)));
    // 0x6d6a74: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6d6a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d6a78: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6D6A78u;
    {
        const bool branch_taken_0x6d6a78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6D6A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6A78u;
        // 0x6d6a7c: 0xa382c17d  sb          $v0, -0x3E83($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294951293), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6a78) {
            ctx->pc = 0x6D6AC0u;
            goto label_6d6ac0;
        }
    }
    ctx->pc = 0x6D6A80u;
    // 0x6d6a80: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6D6A80u;
    SET_GPR_U32(ctx, 31, 0x6D6A88u);
    ctx->pc = 0x6D6A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6A80u;
    // 0x6d6a84: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6D6A80u, 0x6D6A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6A88u;
label_6d6a88:
    // 0x6d6a88: 0x24501590  addiu       $s0, $v0, 0x1590
    ctx->pc = 0x6d6a88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
    // 0x6d6a8c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d6a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d6a90: 0x24a5a628  addiu       $a1, $a1, -0x59D8
    ctx->pc = 0x6d6a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944296));
    // 0x6d6a94: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6D6A94u;
    SET_GPR_U32(ctx, 31, 0x6D6A9Cu);
    ctx->pc = 0x6D6A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6A94u;
    // 0x6d6a98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6D6A94u, 0x6D6A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6A9Cu;
label_6d6a9c:
    // 0x6d6a9c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D6A9Cu;
    {
        const bool branch_taken_0x6d6a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6A9Cu;
        // 0x6d6aa0: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6a9c) {
            ctx->pc = 0x6D6AB8u;
            goto label_6d6ab8;
        }
    }
    ctx->pc = 0x6D6AA4u;
    // 0x6d6aa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d6aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6aa8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6D6AA8u;
    SET_GPR_U32(ctx, 31, 0x6D6AB0u);
    ctx->pc = 0x6D6AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6AA8u;
    // 0x6d6aac: 0x24a5a878  addiu       $a1, $a1, -0x5788 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6D6AA8u, 0x6D6AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6AB0u;
label_6d6ab0:
    // 0x6d6ab0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D6AB0u;
    {
        const bool branch_taken_0x6d6ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D6AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6AB0u;
        // 0x6d6ab4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6ab0) {
            ctx->pc = 0x6D6AC4u;
            goto label_6d6ac4;
        }
    }
    ctx->pc = 0x6D6AB8u;
label_6d6ab8:
    // 0x6d6ab8: 0xc1b5a82  jal         func_6D6A08
    ctx->pc = 0x6D6AB8u;
    SET_GPR_U32(ctx, 31, 0x6D6AC0u);
    ctx->pc = 0x6D6ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6AB8u;
    // 0x6d6abc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D6A08u;
    goto label_6d6a08;
    ctx->pc = 0x6D6AC0u;
label_6d6ac0:
    // 0x6d6ac0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d6ac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6d6ac4:
    // 0x6d6ac4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6d6ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d6ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d6ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d6acc: 0x3e00008  jr          $ra
    ctx->pc = 0x6D6ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D6AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6ACCu;
        // 0x6d6ad0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D6AD4u;
    // 0x6d6ad4: 0x0  nop
    ctx->pc = 0x6d6ad4u;
    // NOP
}
